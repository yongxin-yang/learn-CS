(function(){
  function esc(s){ if (s==null) s=''; s=String(s).replace(/"/g,'""').replace(/\r?\n/g,' '); return `"${s}"` }
  function norm(s){ return String(s||'').trim().replace(/\s+/g,' ') }

  var typeMap = {};
  document.querySelectorAll('.time-color ul li').forEach(function(li){
    var sp = li.querySelector('span');
    if (!sp) return;
    var colorKey = (sp.style.backgroundColor || '').replace(/\s/g,'');
    var label = norm(li.textContent);
    typeMap[colorKey] = label;
  });

  var headers = ['周次','星期','节次','小节','课程','教师','学分','地点','类型','颜色','二维码','群号','链接'];
  var rows = [];

  var boxes = document.querySelectorAll('table tbody span.box');
  boxes.forEach(function(box){
    var item = box.nextElementSibling;
    if(!item || !item.classList.contains('item-box')) return;

    var td = box.closest('td');
    var tr = td.closest('tr');

    var period = norm(tr && tr.cells && tr.cells[0] ? tr.cells[0].textContent : '');
    var weekdayIdx = td.cellIndex;
    var weekdayMap = ['','星期一','星期二','星期三','星期四','星期五','星期六','星期日'];
    var weekday = weekdayMap[weekdayIdx] || '';

    var colorRaw = box.style.backgroundColor || '';
    var colorKey = colorRaw.replace(/\s/g,'');
    var type = typeMap[colorKey] || '';

    var nameP = item.querySelector('p');
    var course = norm(nameP ? nameP.textContent : '');

    var tch = '';
    var credits = '';
    var seg = '';
    item.querySelectorAll('.tch-name span').forEach(function(sp){
      var t = norm(sp.textContent);
      if (t.indexOf('教师：') === 0) tch = norm(t.replace('教师：',''));
      else if (t.indexOf('学分：') === 0) credits = norm(t.replace('学分：',''));
      else if (/节$/.test(t)) seg = norm(t.replace('节',''));
    });

    var loc = '';
    var weekDayText = '';
    var infoDivs = item.querySelectorAll('div');
    if (infoDivs.length > 1) {
      var spans = infoDivs[1].querySelectorAll('span');
      if (spans[0]) loc = norm(spans[0].textContent);
      if (spans[1]) weekDayText = norm(spans[1].textContent);
    }
    var weekMatch = weekDayText.match(/第\d+周/);
    var week = weekMatch ? weekMatch[0] : '';

    var qr = '';
    var group = '';
    var link = '';
    item.querySelectorAll("span[name='wkxx']").forEach(function(s){
      var img = s.querySelector('img');
      if (img && img.src) qr = img.src;
      var tx = norm(s.textContent);
      if (tx.indexOf('群号') === 0) group = norm(tx.replace(/^群号:?/,''));
      if (tx.indexOf('链接') === 0) link = norm(tx.replace(/^链接:?/,''));
    });

    rows.push([week, weekday, period, seg, course, tch, credits, loc, type, colorRaw, qr, group, link]);
  });

  var csv = '\ufeff' + [headers.map(esc).join(','), ...rows.map(function(r){ return r.map(esc).join(',') })].join('\r\n');
  var fnWeek = '';
  for (var i=0;i<rows.length;i++){ if (rows[i][0]) { fnWeek = rows[i][0]; break; } }
  var fname = '课表' + (fnWeek ? '-' + fnWeek : '') + '.csv';
  var blob = new Blob([csv], {type:'text/csv;charset=utf-8;'});
  var a = document.createElement('a');
  a.href = URL.createObjectURL(blob);
  a.download = fname;
  document.body.appendChild(a);
  a.click();
  setTimeout(function(){ URL.revokeObjectURL(a.href); a.remove(); }, 0);

  console.table(rows.map(function(r){
    var o = {}; for (var i=0;i<headers.length;i++){ o[headers[i]] = r[i]; } return o;
  }));
})();
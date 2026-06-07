# 命令结构
terminal command format:
command [-options] [parameter]
[-options]：选项
[parameter]：参数


# 与当前或路径相关 
commend      English        function
ls          list       display childitems
pwd        print work directory
cd <path>  change directory
formal specification of path:
~ main directory,others are similar to windows
tree <directory-name> 
grep           search for items that can fit some requirement


# 与文件,文件夹或操作有关
1. add
touch <document-name> 
build a new file if there is no this type of file
mkdir <directory-name>
创建新文件夹
2. delete
rm [-parameter] <file-name> remove
i参数是让系统在执行删除操作前输出一条确认提示,i(interactive)也就是交互性的意思；
删除文件夹必须使用-R（recursive,循环）参数
3. move(change)
cp or mv:
for example,cp ~/Documents/123.txt ./123.txt
cp -r lcyz 可以递归复制文件夹
4. search
cat file1.txt      show file's content

5. vi & nano
(1)vi
  - 按 `i` 进入插入模式，开始编辑文件。
  - 按 `Esc` 键返回命令模式。
  - 输入 `:w` 保存文件。
  - 输入 `:q` 退出 `vi`。
  - 输入 `:wq` 保存并退出。
  vi myfile.txt
打开 `myfile.txt` 文件进行编辑。

(2)nano myfile.txt
打开 `myfile.txt` 文件，并允许你进行编辑。


# 与进程等有关
1. 查看程序位置
例:which v2ray
2. 在命令行中使用&符号将进程放入后台运行，例如：
python script.py &
使用nohup命令让进程在退出终端后依然运行，常用于长时间运行的任务：
nohup python script.py &
3. ps -a 显示所有进程

# 系统操作和管理和基本元素等
1. clear
  command --help
  echo >         output
  |         pipe,can allow output from one command as the input to another command by using pipe
2. 
查询当前进程：dud@shadowplay:~ $ ps

3. 输入/输出
如果你想把命令产生的输出流指向一个文件而不是（默认的）终端，你可以使用如下的语句：
将ifconfig命令的输出重定向到test.log文件中
ifconfig > test.log
如果file4.txt已经存在，那么上面的命令将覆盖文件的内容。如果你想将内容添加到已存在的文件内容的最后，那你可以用下面这个语句：
command >> filename
另一种重定向方式：我们将把一个文件的内容作为将要执行的命令的输入。以下是这个语句：
command < filename
dud@shadowplay:~ $ sort < file4.txt
如你所见，我们将file4.txt（的内容）作为命令的参数输入。

4. sudo 管理员权限

# 安装或下载软件
1. apt-get
Advanced Packaging Tool(高级包管理工具)
它与 `dpkg` 配合使用，帮助用户管理系统上的软件包。
sudo apt-get update`：更新软件包索引（获取软件包的最新信息）。
  - `sudo apt-get upgrade`：升级已安装的软件包。
  - `sudo apt-get install <package>`：安装指定的软件包。
  - `sudo apt-get remove <package>`：卸载指定的软件包。
  - `sudo apt-get dist-upgrade`：执行升级并处理依赖关系的变更。
sudo apt-get install vim
  这条命令会安装 `vim` 编辑器。

2. 

# 资源
https://wiki.ubuntu.com.cn/%E5%91%BD%E4%BB%A4%E8%A1%8C%E6%8C%87%E5%8D%97  命令行指南



# https://blog.kynix.tw/

# https://blog.csdn.net/mutou990/article/details/107724302 管理员权限请看这篇文章

# 关于脚本和非脚本，我在这里实验的结果是
1. python解释器可以将任何后缀名的文件进行解释运行，但是c++/c编译器却只能解释相应后缀名的文件
2. 脚本文件本身是一个文本文件！

# 关于权限：
-o owner  -r read  -w write  -x excute 3中权限！
可以用ls -l 查看权限
chmod a+w simple.txt
chmod o+w simple.txt
chmod (对象)（+-）（权限）项目名称
# 可执行脚本（自动找解释器）：
脚本文件
脚本程序：
1. 解释器位置：/bin/python3?
./hello.py == /bin/python3 hello.py(两种写法)
 <!-- https://zhuanlan.zhihu.com/p/268407319 -->脚本语言介绍

# 用shell非图形设置并修改环境变量（不是变量）：
(在ubuntu中)
1. 终端环境变量
定义环境变量
export outdir=/opt/
显示环境变量
echo "${outdir}" or $outdir
查看环境变量 printenv
（一样的做法）

2. 用户环境变量
先知道，linux下，以.开头的文件是隐藏文件
用户环境变量的位置：~/.profile
<!-- gedit 是一个新的文本编辑器？！！ -->
然后用...打开这个文件，然后编辑即可（这个文件也是脚本文件）

3. 系统--：
文件路径：/etc/profile
不学--

# 怎么把文件拷贝到主机（系统）上？
我们可能需要把项目部署在云服务器上（例如阿里云），不可能拿个优盘闯入机房拷贝上去，只能通过网络传输。
FTP和SFTP传输协议可以解决这一问题
首先在Ubuntu上（ 安装FTP服务器软件？安装客户端软件？）

# SSH服务器搭建
使用SSH协议，可以实现：
1. 远程终端
2. 文件传输 
3. 具体做法：

# 使用vi编辑文本文档：
上面：内容区
下面：命令区或状态区（例：insert）
i and esc 退出和进入编辑和命令状态
命令：
：wq :q :q!(注意都要先输一个冒号)

# 问题：wsl只有终端吗？

# 注意，前台进程的父进程是终端，所以......

# 查看端口占用并kill 进程：
netstat -ap 查看端口占用
kill -9 pid 杀掉对应PID号的进程



linux目录结构:
/bin binary(二进制)
/home ~
/root 系统管理员目录

/etc 系统管理所需要的配置文件和子目录
例如,用户名密码等用户的基本信息,

/usr 应用程序
/boot 启动文件
...
注意:
有且只有一个根目录

# 英文名注释
etc:ETCetera
lib:libraries
usr:unix software resources
cp:copy
cd,pwd(print working directory)
apt -- Advanced Packaging Tool
dpkg -- Debian PacKaGe
bash -- Bourne Again SHell
dash -- Debian Almquist SHell
ssh -- Secure SHell


# 情况
有些用户通过官方提供的安装脚本（比如 bash <(curl -L https://install.direct/go.sh)）安装 v2ray


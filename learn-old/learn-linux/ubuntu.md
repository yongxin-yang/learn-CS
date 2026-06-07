# 选择建议：
如果你主要开发跨平台应用（如 Web 开发、Java、Python 等），并且不需要使用很多底层 Linux 功能，WSL 是一个非常好的选择。它允许你同时使用 Windows 和 Ubuntu 环境，极大地提高了开发效率，而且设置更为简单、快速。
如果你需要完整的 Linux 开发环境（例如嵌入式开发、系统级编程、需要 Docker 或虚拟化的任务），或者你的开发需要高性能和资源密集型任务（如编译大型项目、图形处理等），则 双系统 会更适合你。它提供了完整的 Linux 环境，能够更好地支持需要深度 Linux 体验的开发工作。
总结：
WSL 适合大部分开发者，尤其是 Web 开发和日常开发任务，兼顾了便利性和足够的 Linux 支持。
双系统 适合那些需要更高性能和更完整 Linux 体验的高级开发任务。


# 入门命令：

terminal command format:
command [-options] [parameter]
[-options]：选项
[parameter]：参数


1. 
commend      English        function
   ls          list       display childitems
  pwd        print work directory
  cd <path>  change directory
  formal specification of path:
  ~ main directory,others are similar to windows
  touch <document-name> build a new file if there is no this type of file
  1. add:
  mkdir <directory-name>
  2. delete:
  rm <file-name> remove
  3. 
  cp or mv:
  for example,cp ~/Documents/123.txt ./123.txt
2. 
  clear
  command --help
  tree <directory-name> 
  grep           search for items that can fit some requirement
  echo >         output
  |         pipe,can allow output from one command as the input to another command by using pipe
查询当前进程：dud@shadowplay:~ $ ps



# https://wiki.ubuntu.com.cn/%E5%91%BD%E4%BB%A4%E8%A1%8C%E6%8C%87%E5%8D%97  命令行指南

3. 
cat file1.txt      show file"s content
touch tempfile.txt   establish a 空null file
rm -i tempfile.txt  rm -R test_dir     delete a file and a directory
接下来我们用rm -i尝试删除文件，-i参数是让系统在执行删除操作前输出一条确认提示；i(interactive)也就是交互性的意思；
当我们尝试用上面的命令去删除一个文件夹时会得到错误的提示，因为删除文件夹必须使用-R（recursive,循环）参数
特别提示：在使用命令操作时，系统假设你很明确自己在做什么，它不会给你太多的提示，比如你执行rm -Rf /，它将会删除你硬盘上所有的东西，并且不会给你任何提示，所以，尽量在使用命令时加上-i的参数，以让系统在执行前进行一次确认，防止你干一些蠢事。如果你觉得每次都要输入-i太麻烦，你可以执行以下的命令，让-i成为默认参数：
alias rm='rm -i'



控制流程
输入/输出
input用来读取你通过键盘（或其他标准输入设备）输入的信息，output用于在屏幕（或其他标准输出设备）上输出你指定的输出内容.另外还有一些标准的出错提示也是通过这个命令来实现的。通常在遇到操作错误时，系统会自动调用这个命令来输出标准错误提示；
我们能重定向命令中产生的输入和输出流的位置

如果你想把命令产生的输出流指向一个文件而不是（默认的）终端，你可以使用如下的语句：
ls > file4.txt
以上例子将创建文件file4.txt如果file4.txt不存在的话。注意：如果file4.txt已经存在，那么上面的命令将覆盖文件的内容。如果你想将内容添加到已存在的文件内容的最后，那你可以用下面这个语句：
command >> filename
在这个例子中，你会发现原有的文件中添加了新的内容。接下来我们会见到另一种重定向方式：我们将把一个文件的内容作为将要执行的命令的输入。以下是这个语句：
command < filename
dud@shadowplay:~ $ sort < file4.txt
如你所见，我们将file4.txt（的内容）作为命令的参数输入。



后台进程
CLI 不是系统的串行接口。您可以在执行其他命令时给出系统命令。要启动一个进程到后台，追加一个“&”到命令后面。
sleep 60 &
ls
睡眠命令在后台运行，您依然可以与计算机交互。除了不同步启动命令以外，最好把 '&' 理解成 ';'。
2. 后台进程（Background Process）
后台进程是指在不与用户直接交互的情况下，依靠操作系统的调度在后台运行的进程。后台进程通常用于执行一些长时间运行、无需立即用户输入的任务。
特点：
不与用户交互：后台进程通常不需要与用户交互，它会在后台悄悄运行，直到完成任务或直到它被显式停止。
不占用终端：后台进程在启动时会从终端“分离”，不再占用当前的命令行窗口或终端，允许用户继续执行其他任务。
可以被暂停或终止：尽管后台进程不与用户直接交互，但用户仍然可以通过命令来控制它们，如暂停、恢复或终止进程。
进程会在后台完成任务：例如，文件下载、数据库备份等任务，通常会在后台运行。
举例：
在命令行中使用&符号将进程放入后台运行，例如：
python script.py &
这会将python script.py放到后台运行，用户可以继续使用终端执行其他命令。
使用nohup命令让进程在退出终端后依然运行，常用于长时间运行的任务：
nohup python script.py &
如果您有一个命令将占用很多时间，您想把它放入后台运行，也很简单。只要在命令运行时按下ctrl-z，它就会停止。然后键入 bg 使其转入后台。fg 命令可使其转回前台。



下面是对 `sudo`、`apt-get`、`vi` 和 `nano` 命令的简要解释：

# 1. `sudo` 命令
- **全称**：SuperUser DO（超级用户操作）
- **作用**：`sudo` 允许普通用户以超级用户（root）身份执行命令。因为一些系统管理任务需要更高权限，普通用户默认无法执行这些操作。通过 `sudo`，用户可以临时提升权限执行需要管理员权限的命令。
- **使用示例**：
  ```bash
  sudo apt-get update
  ```
  这条命令会使用超级用户权限来更新软件包列表。

# 2. `apt-get` 命令
- **全称**：Advanced Packaging Tool（高级包管理工具）
- **作用**：`apt-get` 是 Debian 和 Ubuntu 系统中用于包管理的命令行工具，允许用户安装、更新、删除软件包。它与 `dpkg` 配合使用，帮助用户管理系统上的软件包。
- **常见选项**：
  - `sudo apt-get update`：更新软件包索引（获取软件包的最新信息）。
  - `sudo apt-get upgrade`：升级已安装的软件包。
  - `sudo apt-get install <package>`：安装指定的软件包。
  - `sudo apt-get remove <package>`：卸载指定的软件包。
  - `sudo apt-get dist-upgrade`：执行升级并处理依赖关系的变更。
- **使用示例**：
  ```bash
  sudo apt-get install vim
  ```
  这条命令会安装 `vim` 编辑器。

# 3. `vi` 命令
- **作用**：`vi` 是一个强大的文本编辑器，广泛应用于 Unix/Linux 系统中。它是一个模式化的编辑器，分为命令模式和插入模式。`vi` 可以用来编辑文件，尤其在没有图形界面的服务器环境中非常有用。
- **常见操作**：
  - 按 `i` 进入插入模式，开始编辑文件。
  - 按 `Esc` 键返回命令模式。
  - 输入 `:w` 保存文件。
  - 输入 `:q` 退出 `vi`。
  - 输入 `:wq` 保存并退出。
- **使用示例**：
  ```bash
  vi myfile.txt
  ```
  这会打开 `myfile.txt` 文件进行编辑。

# 4. `nano` 命令
- **作用**：`nano` 是一个更加简单易用的文本编辑器，相比 `vi` 更加适合新手。它提供了更直观的界面和快捷键，用户可以快速上手编辑文本文件。
- **常见操作**：
  - 使用箭头键移动光标。
  - 按 `Ctrl + O` 保存文件。
  - 按 `Ctrl + X` 退出 `nano`。
  - 按 `Ctrl + W` 查找内容。
- **使用示例**：
  ```bash
  nano myfile.txt
  ```
  这会打开 `myfile.txt` 文件，并允许你进行编辑。

# 总结
- `sudo` 用于提升权限，执行需要管理员权限的命令。
- `apt-get` 用于管理软件包，执行安装、更新等操作。
- `vi` 和 `nano` 都是文本编辑器，`vi` 更加复杂但功能强大，`nano` 更加简洁易用。

# https://blog.kynix.tw/
自由万岁！
原来，Linux 的“图形”环境，事实上可以将其看做一个软件，就像我们常用的 WhatsApp、Line、TikTok 等等一样，只是应用软件而已。 当然不可能这样简单，整个图形环境是由非常多的软件构成的，但它们终究——只是应用软件，而不是核心，是App，不是Kernel。
因此，之于 Linux，我们绝不能够透过看它“长什么样子”就判断它是哪一个发行版。 Linux 有不同的图形 XWindow 软件，这些软件还大多都可以定制化，因此你的图形作业环境可以长成任何样子。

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



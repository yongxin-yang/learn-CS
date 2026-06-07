https://learn.microsoft.com/zh-cn/powershell

# 前言：你在学习过程中，可能会遇到以下问题：
# 方法不知道用途，或者参数不知道，语法不知道是什么意思
# 我们建议，你不是去简单的复制代码，要学这个代码的结构，大有用处


一. 首先，我们应该知道它的语法和有关参数
（一）
识别内容应该是：
1. 命令和命令的参数，例如 get-itemchild ls查 # del 删# set-varbiale new-item增#
2. 可执行文件或者批处理指令，比如F:\ComputerProgramming\visual studio code\Microsoft VS Code\code 这样会执行可执行文件
3. 可以用其他可执行程序打开的文件，需输入例如“.\learn.py .\doc.md”,会弹出用什么可执行文件打开，
  或者 & "C:\Program Files\Microsoft Office\root\Office16\POWERPNT.EXE" E:\downloads\pptx\tutorial1.pptx
  格式：& “可执行文件路径（即要用什么文件打开）” “打开文件路径”

4. 
（二）
命令的参数通常包括：
# 关于参数，请参考以下文档：
# about_Parameters 
1. path 这个是最重要的，是指定文件的路径，常用的路径有：
c:\...absolute-path .\...relative-path and ..return-to-upper-dir
当然，还有一些特殊的路径，根目录是虚拟驱动器，such as env:--环境变量的虚拟驱动器
语法：[-Path] <string[]>
# 注意，路径中带空格会发生错误，这时应该用引起来的string类型去写路径，这样不会引起歧义
例： cd "C:\Program Files\Microsoft Office\root\Office16"
2. value 
3. destination,include,exclude(&"*"),
（三）
他们的语法通常是：
<commandname> [-property1 content] [-property2 ...] ...
for example,

get-childitem -path env: 

get-item 
位于命令管道位置 1 的 cmdlet Get-Item
请为以下参数提供值:
Path[0]: c:\
path[1]: env:
返回结果：所有的子目录的项目

二. 其次，帮助命令等需要知晓：
1. help command-name
command-name -？
2. 用来筛选对象的命令（搭配get-childitem等等使用）
3. Get-Member 可帮助发现可用于命令的对象和对象的属性和方法————注意命令是一个对象？？！
get-service | get-mamber
然后，我们可以使用这个命令的方法，例如：
(get-service -name w32time).start()
(get-service -name w32time).stop()
又例如：
get-item <-path path-name> | get-member
然后，我可以用方法；方法介绍详见：
# https://learn.microsoft.com/zh-cn/powershell/module/microsoft.powershell.core/about/about_methods?view=powershell-7.4
# 注意，我们可以有方法或者命令去进行一个操作，一般使用命令，但用方法更加贴近python,c++语言逻辑易于理解
更好的选择是使用 cmdlet 执行该操作（如果存在）。 继续操作，并启动 Windows 时间服务，但这次使用 cmdlet 启动服务。
Get-Service -Name w32time | Stop-Service 
C:\Users\17115> Get-Service -Name w32time | Stop-Service -passthru 这个参数写上会不干扰get-service 的输出
如果命令没有生成输出，则无法通过管道将其传递到 Get-Member。 由于 Start-Service 默认不生成任何输出，在尝试通过管道将其传递到 Get-Member 时会生成错误。
若要通过管道将命令传递到 Get-Member，命令必须生成基于对象的输出。
4. 如何设置变量：
在制作原型时多次运行某个命令，这种情况很常见。 如果要执行一些大型查询，可查询一次并将结果存储在变量中。 以后便使用变量的内容，而无需重复使用一些开销较高的查询。
$Users = Get-ADUser -Identity mike -Properties *
使用 $Users 变量的内容，而不是多次运行同一个命令。 请记住，在 Active Directory 中对相应的用户进行更改时，变量的内容不会更新。
可以通过管道将 $Users 变量传递给 Get-Member，以此发现可用的属性。
$Users | Get-Member
然后，通过将 $Users 通过管道传递到 Select-Object 来选择各属性，所有这些操作都只查询 Active Directory 一次。
$Users | Select-Object -Property Name, LastLogonDate, LastBadPasswordAttempt
echo "$users is a dog"
# $ 是变量声明的关键字！
5. 单行命令介绍：
Get-Service |
  Where-Object CanPauseAndContinue -eq $true |
    Select-Object -Property *

下一个示例不是 PowerShell 单行命令，因为它不是一个连续管道。 它是一行上的两个单独命令，用分号分隔。
$Service = 'w32time'; Get-Service -Name $Service

6. 正如你在本书迄今为止展示的许多示例中所看到的那样，很多时候，一个命令的输出可以用作另一个命令的输入。 在第 3 章中，Get-Member 用于确定命令所生成的对象类型。 第 3 章还介绍了如何使用 Get-Command 的 ParameterType 参数来确定哪些命令接受该类型的输入，尽管不一定是通过管道输入。
7. 编码问题：
# 
三. 增删查改基本命令：
1. new-item(mkdir)

-path string -name string -itemtype string -value string
举例：
（1）. new-item -name "yhk.txt" -itemtype "file" -value "yhk is a good person"
在当前目录建立一个叫  的，其中添加  内容的文件
（2）. New-Item -Name "logfiles" -ItemType "directory"
建立目录
此命令在由 $profile 变量指定的路径中创建一个 PowerShell 配置文件。

你可以使用配置文件来自定义 PowerShell。 $profile 是用于存储“CurrentUser/CurrentHost”配置文件的路径和文件名的一个自动（内置）变量。 默认情况下此配置文件不存在，即使如此，PowerShell 也为其存储了路径和文件名。

在此命令中，$profile 变量代表文件的路径。 ItemType 参数指定该命令创建一个文件。 Force 参数允许在配置文件路径中创建文件，即使路径中的目录不存在也是如此。

创建配置文件之后，你可以在此配置文件中输入别名、函数和脚本来自定义你的 shell。

有关详细信息，请参阅 about_Automatic_Variables 和 about_Profiles。

2. remove-item(del)
举例：
remove-item -path e:\downloads\docx\* -include *.docx -exclude *1* 注意路径中若不写*则会定位为docx同级目录
3. （1）get-item and get-childitem(ls)
命令语法同上
举例：
get-childitem -path env:
get-childitem .\* -include "*.exe" 注意这里应该是当前目录的子文件，用*表示！！不要写成 get-childitem . -include "*.exe"
# dir .\* -include *.exe 不同于dir .,这是为什么
（2）修改目录：cd(set-location) 更改所在目录
举例：略
（3）查找指定内容的文件：
where-item:




5. 修改位置和名称，内容：
move-item(mv)
for example,
Move-Item -Path C:\test.txt -Destination E:\Temp\tst.txt
move-item -path c:\users\17115\desktop\* -destination c:\users\* -include *.docx -exclude *1* 用管理员权限打开，否则会被拒绝

or-itemproperty -itempropertyvalue -childitem -service -eventlog计算机上指定事件日志中的所有条目 -
举例语法：
rename-item(不用)

四:在文件夹中运行py文件：
& C:/Users/17115/AppData/Local/Programs/Python/Python313/python.exe 内置模块2-time模块.py
&表示：
五：基础的电脑设置：
1. 回收站回收被删除文件：
2. 路径环境变量：就是系统寻找可执行文件的路径，除了在当前文件夹中找，还从这一变量中找
3. 

六：运行脚本：
1. 首先更改你的执行策略或发生冲突的组策略，这里可能会遇到问题：
# 
2. 其次，你的电脑上就可以运行脚本了（由一系列的命令组成）
例如，
e:\downloads\脚本.ps1

七： 很好的东西：
1. 管理进程：
get-process (tasklist) -name -id -computername
stop-process(kill) ......
start-process file-path

2. 设置服务：略

3. ipconfig 查询IP ping 域名 发射数据

4. 重定向输出数据：
例：
Get-Process | Out-File -FilePath C:\temp\processlist.txt
get-service | out-file f:\记录.txt
此时输出不是限定在终端上了，而是在文件中

5. 安全权限设置：
cmd:
takeown /F directory-path 
icacls directory-path 权限 用户
Get-ChildItem -Path C:\Windows -Force 强制列出隐藏项
<!--  -->
6. https://learn.microsoft.com/zh-cn/troubleshoot/windows-server/performance/windows-registry-advanced-users
<!-- 注册表 -->
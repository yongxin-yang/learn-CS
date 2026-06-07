
PowerShell 使用“动词-名词”名称对来命名 cmdlet。 例如，PowerShell 中包含的 Get-Command cmdlet 用于获取在命令行界面中注册的所有 cmdlet。 谓词标识 cmdlet 执行的操作，名词标识该 cmdlet 执行其操作的所在资源。https://learn.microsoft.com/zh-cn/powershell/scripting/powershell-commands?view=powershell-5.1
1.cd,dir:查看目录和改变目录，增删改查
cd name\name\name 进入目录(c:\name\name绝对路径 name\name相对路径 ..\name\name)
cd.. 返回上一级
cd\ 返回根目录
dir 显示目录
dir -s 显示这个目录和子目录
md name 新建（mkdir）
rd name 删除目录
del name 删除文件
copy path name path name
find?(do not learn)

2.basic-operation:
ctrl+c 停止运行
cls 清屏

3.echo:回显或输出
用法：
echo text


4.set:设置变量



5.shutdown -r -t 1 
shutdown -t 1

6.checkpoint-computer:创建还原点

1.help：重点是学习查找方法和基本语法
get-verb get-command get member
# Get-Member。 它在基于对象的输出上运行，并且够发现可用于命令的对象、属性和方法。????
get-help
get-command -name get-verb   ##name是参数，命令的参数由-构成，类似于函数的参数或者叫做类的对象的函数的参数
Get-Command -Name *-Process  ##星号表示所有
get-command -verb get
Select-Object。 此通用命令可帮助你从一个或多个对象中选取特定属性。 还可以限制返回的项目数。 以下示例返回当前会话中前 5 个可用命令的 Name 和 Source 属性值。
Windows PowerShell 包含 Set-Location 的以下别名：

cd
chdir
sl
###重点是学习get的语法，他会返回一个资源值


2.
Get-Service -Name w32time | Get-Member
管道传递，et-Member 可帮助发现可用于命令的对象和对象的属性，方法。 任何生成基于对象的输出的命令都可以通过管道传递到 Get-Member。 属性是有关某个项的特征。
 在本示例中，返回了 System.ServiceProcess.ServiceController 对象。 该对象通常缩写为 TypeName 最后一个句点之后的部分；在本示例中，即为 ServiceController。

在了解了命令生成的对象类型之后，就可以使用此信息查找接受该类型的对象作为输入的命令。
Get-Command -ParameterType ServiceController
一个命令会返回一个对象
请注意，实际的属性数量比默认显示的多。 尽管默认情况下未显示全部属性，但可以通过将命令通过管道传递到 Select-Object cmdlet 并使用 Property 参数，从管道中选择未显示的属性。 以下示例通过将 Get-Service 的结果通过管道传递到 Select-Object 并将 * 通配符指定为 Property 参数的值来选择所有属性。
Get-Service -Name w32time | Select-Object -Property can*
# 我的感觉是运行两个命令
# can* concluding all things titled can
Get-Service -Name w32time | Get-Member -MemberType Method
(Get-Service -Name w32time).Stop()
正如所见，存在多种方法。 Stop 方法可用于停止 Windows 服务。
关于命令或语法中的方括号，尖括号等符号的区别

「已注销」

于 2020-03-28 11:13:20 发布

阅读量5.6k
 收藏 22

点赞数 4
分类专栏： 易错语法记录 文章标签： python bash
版权

易错语法记录
专栏收录该内容
1 篇文章0 订阅
订阅专栏
关于方括号和尖括号的区别
命令说明或者语法说明中包含一些方括号 “[ ]” "< >"等符号

方括号：		表示可选参数
尖括号：		表示必填参数
1
2
1.基本符号命令:
[]：内的内容意思是：可写可不写
{}：那就必须要在{}内给出的选择里选一个。
<>：表示必选
1
2
3
注： 不能把''符号''也带到命令或者语法中去!
2.扩展命令符号：
尖括号< >：必选参数，实际使用时应将其替换为所需要的参数

　　大括号{ }：必选参数，内部使用，包含此处允许使用的参数

　　方括号[ ]：可选参数，在命令中根据需要加以取舍

　　小括号( )：指明参数的默认值，只用于{ }中

　　竖线|：用于分隔多个互斥参数，含义为“或”，使用时只能选择一个

　　省略号…：任意多个参数

https://blog.csdn.net/qq_43546721/article/details/131536857
这是介绍cmd的
三、常用的 CMD 命令
3.1  目录和文件管理命令
3.2  系统信息和配置命令systeminfo：显示关于操作系统的详细信息，如操作系统版本、安装日期、注册信息、主机名等。

hostname：显示计算机的主机名。

ipconfig：显示计算机的网络配置信息，如 IP 地址、子网掩码、默认网关等。

ping：测试网络连接的命令。例如，ping www.example.com 可以测试与 "www.example.com" 的连接。

tracert：跟踪网络数据包的路径。例如，tracert www.example.com 可以显示从本地计算机到 "www.example.com" 的网络路径。

netstat：显示网络统计信息和连接状态。例如，netstat -a 可以显示所有活动的网络连接和监听端口。

tasklist：显示当前运行的进程列表。例如，tasklist 可以显示所有正在运行的进程及其相关信息。

msconfig：打开系统配置实用程序，允许配置启动项、服务、启动方式等。

regedit：打开注册表编辑器，允许编辑系统的注册表项。

systeminfo | findstr /B /C:"OS Name" /C:"OS Version"：显示操作系统的名称和版本号。

3.4:
echo %name% 输出环境变量

ls 查找子项

或为 get-children......
get-item 显示项目
PowerShell 把所有环境变量的记录保存在 env: 虚拟驱动中，ls env
: 命令可以列出所有环境变量。根据环境变量的名称就可以使用 $env:name 访问。
path参数是资源值，
1.c:\path 2.env: path 3.
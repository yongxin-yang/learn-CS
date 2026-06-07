前言：
(一)：创建虚拟环境
1. python 的运行环境
https://cloud.tencent.com/developer/article/2124483
python路径用path来设置，而导入python的包，这个包是和

2. 虚拟环境 是通过执行 venv 模块来创建的
# https://docs.python.org/zh-cn/3/library/venv.html
为什么：
这是由于 pip 的特性决定的，同一个环境下，仅允许安装每个包的一个版本。假设，这里有三个包，分别为：A、B 和 C。A 包依赖于 B 包的 v1.0 版本，而 C 包依赖于 B 包的 v2.0 版本。如果我安装了 v1.0 的 B 包，那么 C 包就无法使用；如果安装了 v2.0 的 B 包，那么 A 包就无法使用。因此，在同一个环境下，由于只能安装一个版本的 B 包，导致 A 包和 C 包无法同时使用。
因此，我们需要创建多个 Python 的虚拟环境来解决上述问题。在环境 1 下安装 v1.0 的 B 包，然后就能使用 A 包，在环境 2 下安装 v2.0 的 B 包，就能使用 C 包。也就说，不同虚拟环境下的包是互不影响的，避免了包冲突问题。
实现方法：

具体操作：
1. python -m venv path\new-filename
就是运行python的venv模块（-m是参数），然后把这个模块放在路径的新建文件夹中，文件夹内容可以指定（默认用venv）
2. 激活环境，运行目录下的activate.exe可执行文件
3. 运行py脚本：
use python command ,which grammar is that:
python py-name.py
3. 退出环境，用deactivate命令
4. 删除环境：删除目录即可
5. 使用环境：
在虚拟环境中（会在前面显示一个括有虚拟环境名称的括号），
    1，
    可以管理包，使用pip命令，
    如果有多个包，可将包名及其对应的版本（中间用==连接，不同包之间换行）写入一个名为 requirements.txt 的文件，然后通过如下命令安装：
    pip install -r requirements.txt
    可以通过如下命令导出所有安装包的清单，方便后续复现或持续开发：
    pip freeze > requirements.txt
    import 主程序与测试程序 as hhh
    当我们激活虚拟环境后，系统的PATH路径的最前面添加了虚拟环境的Scripts目录，该目录下包含了pip.exe和python.exe。可以得到如下结论：
    如果不激活虚拟环境，直接运行虚拟环境的Scripts目录下的python.exe，则此时的交互环境也将是在此虚拟环境下
    如果不激活虚拟环境，直接运行虚拟环境的Scripts目录下的pip.exe进行包的安装，则安装的包同样安装在虚拟环境中
    使用pip工具进行虚拟环境中包的管理，有两种方式
    第一种方式，使用虚拟环境中的activate激活虚拟环境
    第二种方式，不激活虚拟环境，但是运行的Pip指定为虚拟环境中Scripts目录下的pip.exe

6. 其实你还可以使用conda,而python 运行环境标识在VScode右下角有显示（3.11.10（'.conda':conda））
如果你想在命令行中打开py文件，则在虚拟环境中和在全局环境中，命令是不同的：
python -m pip list
.\.conde\python -m pip list
7. ？(附)：熟悉组策略（包括本地组策略和域组策略）：
就是控制脚本运行的策略，这个脚本可能会更改设置


（三）：python-shell
要启动 Python shell，只需在终端输入 python 并点击回车键：
C:\Users\Suchandra Datta>python
交互式 shell 也被称为 REPL，代表读取、评估、打印、循环。它将读取每条命令，评估并执行它，打印该命令的输出（如果有的话），并不断重复这个过程，直到你退出 shell。
有不同的方法来退出 shell：
你可以在 Windows 上按 Ctrl+Z 或在 Unix 系统上按 Ctrl+D 来退出
使用 exit() 命令
使用 quit() 命令
如何运行 Python 脚本？
{<python py-name.py> | <py py-name.py> | <& C:/Users/17115/AppData/Local/Programs/Python/Python313/python py-name.py(这个是用exe打开文件的通用方法)> }

三：快捷键
查找：ctrl + f,用于筛选符合格式的项

四：语法说明：
r：Python 中字符串的前导 r 代表原始字符串标识符，该字符串中的特殊符号不会被转义，适用于正则表达式中繁杂的特殊符号表示。 因此 r"\n" 表示包含 '\' 和 'n' 两个字符的字符串，而 "\n" 则表示只包含一个换行符的字符串。
 
五：面向对象语言简述与语法：
.表示在对象里的子对象
例：创建一个对象：（students是一个类）
students(a,b,c)
令这个对象用一个东西表示：
a=students(a,b,c)
对象 Object：表示的是某一类事物的抽象的名词和概念，是对一类事物的抽象表示。比如，“人”就是一个对象。
实例：根据类创建出来的一个个具体的“对象”，每个对象都拥有相同的方法，但各自的数据可能不同。比如通过类 Person，创建了两个"人“（对象），分别是张三和李四，张三和李四就是实例，他们身份证号码是不一样的，可能都是男性，可能年龄不一样，但都具有说话或走路等人具有的行为能力。
类 Class：对象在计算机中的表示，如定义一个“人”的类：
【python】类的特殊方法:
# 特殊方法是Python中内置的一些有特殊用途的方法。它们以双下划线开头和结尾，例如__init__、__str__等。这些方法在特定的情况下会被Python调用，从而影响对象的行为。
特殊方法可以用来实现类的构造函数、析构函数、字符串表示、比较操作、数值运算等。通过实现这些方法，我们可以自定义对象的行为，并让我们的代码更加具有灵活性和可读性。
# 如何理解python里万物皆对象：
Python的一等公民
何为一等公民？

可以赋值给一个变量
可以添加到集合对象中
可以作为参数传递给函数
可以当做函数的返回值

# python 技术细节：
if a:(python的if条件语句)
Python程序语言指定任何非0和非空（null）值为true，0 或者 null为false。

C++中任何非零值都被认为是“真”（true），而零值被认为是“假”（false）。因此，当 a 等于任何非零值时，上述 if 语句中的条件为真。
具体来说，如果 a 是一个整型变量，那么当 a 不等于 0 时，条件为真。如果 a 是一个浮点型变量，那么当 a 不等于 0.0 时，条件为真。对于布尔类型（bool），a 只需要是 true 即可使条件为真。
需要注意的是，C++中的比较和逻辑运算符可以帮助构建更复杂的条件表达式，但基本的原则仍然是：任何非零值都表示真，零值表示假。
例题：
D:for(w=k;w;--w) printf("*")

# 魔法方法：？？


# raise 抛出异常,或者 with as

# __str__ 方法简介
在 Python 中，__str__(self) 是一个特殊的方法，用来定义一个类的字符串表示。当你调用 str() 函数或者使用 print() 打印一个对象时，Python 会自动调用该对象的 __str__ 方法，将对象转换为一个可读的字符串。
def __str__(self) -> str:
    return f"Student {self.student_name}: StudentId: {self.student_id}, height: {self.height}, phone: {self.phone}"
这个方法的作用是返回一个格式化的字符串，用来表示学生对象的基本信息，包括学生姓名、学号、身高和电话。具体解释如下：
举个例子：
假设你有一个 Student 对象：

student = Student(student_name="张三", student_id="1001", height=70, phone="123456789")
当你打印这个 student 对象时：

print(student)
Python 会自动调用 __str__ 方法，返回的字符串是：
Student 张三: StudentId: 1001, height: 70, phone: 123456789
为什么要使用 __str__ 方法？
__str__ 方法通常用于调试和日志输出。它提供了一种简洁易懂的方式来查看一个对象的内部状态，而不是直接看到 Python 对象的内存地址（比如：<__main__.Student object at 0x7f3b...>），这样会更有意义和可读性。

通过 __str__，你可以定义任何你想展示的字符串格式，从而使得打印出来的对象更容易理解和处理。__str__ 方法简介
在 Python 中，__str__(self) 是一个特殊的方法，用来定义一个类的字符串表示。当你调用 str() 函数或者使用 print() 打印一个对象时，Python 会自动调用该对象的 __str__ 方法，将对象转换为一个可读的字符串。

# 
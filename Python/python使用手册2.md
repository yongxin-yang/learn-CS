# 包
time or datatime 管时间
os 管与系统的交互(判断文件存不存在)
random 随机生成
json 管json格式,常用有:
json.dumps(),json.loads()
re 正则表达式
requests 与前端交互:______

# 装饰器

# 列表和字典的常用做法

# 正则表达式
我们在实际问题中，可能会遇到如何去检索特定的目录，或者需要一定的格式，这时我们需要用到正则表达式：
https://www.runoob.com/regexp/regexp-intro.html
正则表达式的几个关键的东西是：
1. 顺序 2. 匹配的字母数字字符 3. 匹配的次数
参数:
1. ^ - 字符串开头 $ - 字符串结尾
2. . - 除换行符以外的所有字符 \d,\w,\s - 匹配数字、字符、空格 \D,\W,\S - 匹配非数字、非字符、非空 [abc] - 匹配 a、b 或 c 中的一个字母 [a-z] - 匹配 a 到 z 中的一个字母 [^abc] - 匹配除了 a、b 或 c 中的其他字母 aa|bb - 匹配 aa 或 bb 
3. ? - 0 次或 1 次匹配  * - 匹配 0 次或多次 测验。 + - 匹配 1 次或多次 测验。 {n} - 匹配 n次 测验。 {n,} - 匹配 n次以上 测验。 {m,n} - 最少 m 次，最多 n 次匹配 测验。
4. (expr) - 捕获 expr 子模式,以 \1 使用它。 (?:expr) - 忽略捕获的子模式。 (?=expr) - 正向向前查找 expr 测验。 (?!expr) - 负向向前模式 expr 测验。 (?<=expr) - 正向向后查找 expr 测验。 (?<!expr) - 负向向后模式 expr 测验。
语法：
^[]{}...$匹配什么，次数是多少
举例：^[a-z]{1,}[-]{1}.{0,}$ runoob runoob1 run-oob runoob$ 只会匹配run-oob
<用途：爬虫代码>

# 与文件交互:
#1. open函数,打开摸个文件并进行操作
from os.path import exists
if not exists('.\learn\logs'):
    open('.\learn\logs','x')
## import os
## if not exists('.\learn\log'):
##     os.open('.\learn\log','x')
## 用这个会出问题，open 是os.open的封装
file = open('./test_runoob.txt', 'w')
try:
    file.write('hello world')
finally:
    file.close()
with open('./test_runoob.txt', 'w') as file:
    file.write('hello world !')
#2.split函数，用于分割字符串，使字符串变得有意义：
a="hello yangyuhao what is your name"
#一切皆对象，即有方法
b=a.split()
print(type(b))
print(b)
print(b[1])
file=open(".\learn\-m 与文件的交互",'r')
## for lin in file:
##     print(f"zheshi {lin}")
## 你妈的为什么只能读取一次
print(file.read())
file=open(".\learn\-m 与文件的交互",'r')
while True:
    a=file.readline()
    if not a :
        print(a)
        print("\nbreak")
        break
    else:
        print(a)
fp = open(".\learn\-m 与文件的交互",'r')
for line in fp:
    print(line)
    # line是字符串属性，但它代表一行字符串
    # fp虽然是指针，但它代表整个字符串
##    fp作为文件指针
## 实质是一个迭代器，因此在for循环中可以不断迭代
fp.close
file.close()
f1=open(".\learn\hello",'a')
f1.write("hello\n")
f1.writelines(["asdf\n","asdfe\n"])
f1.close


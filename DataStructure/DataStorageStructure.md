# JSON / TOML / YAML 是什么？
它们是：
序列化格式（serialization format）
也就是：
“如何把内存中的数据结构写成文本”。 

# 常见 VS Code Language Modes（大类）
这些语言其实可以分 3 层
你刚才问的“XML / YAML / JSON / HTML”等，其实可以统一看成：

🧠 第一层：结构表达（Structure）
XML
JSON
YAML
TOML
👉 核心：表达数据结构

🧾 第二层：文档表达（Document）
HTML
Markdown
LaTeX
👉 核心：表达“内容 + 结构 + 排版意图”

⚙️ 第三层：逻辑执行（Computation）
Python
Java
C++
JS
👉 核心：可执行计算



# 数据存储的方向分类名词
数据模型（Data Model）
存储引擎（Storage Engine）
存储范式（Storage Paradigm）

# 例子
PostgreSQL
- 数据模型：
   关系模型（表）
- 存储范式：
   行存储（Row Store）
- 底层：
   B+树
   WAL日志
   MVCC

# 存储范式
什么叫“存储范式”？
它更接近：
“数据在物理/逻辑层面如何布局与访问？”
代表例子：
对象存储或者链式存储（针对于广义链表）等

# 数据模型
代表例子：
关系型数据库 SQL






# 具体语言和相应的语法
## yaml 语法(类似于json)
## markdown 语法 
## csv 语法
## 对象存储
面向对象数据
Object-Oriented Data
对象
引用
继承
嵌套
## sql 语法
关系型数据库核心是：
表（Table）
行（Row）
列（Column）
关系（Relation）
## json 语法
3. JSON 值可以是：

数字（整数或浮点数）
字符串（在双引号中）
逻辑值（true 或 false）
数组（在中括号中）
对象（在大括号中）
null

2. JSON 数据的书写格式是：

key : value
名称/值对包括字段名称（在双引号中），后面写一个冒号，然后是值.

1. 语法:JSON 语法是 JavaScript 对象表示语法的子集。

数据在名称/值对中
数据由逗号 , 分隔
使用斜杆 \ 来转义字符
大括号 {} 保存对象
中括号 [] 保存数组，数组可以包含多个对象
官方文档位置: https://sqlmodel.tiangolo.com/
                https://sqlmodel.tiangolo.com/databases

# 我们为何需要数据库:
你学数据结构就知道了
代码是静态的
# 数据库有很多种类型包括:
SQLite:一个单一的
服务器类型或分布式服务器(名词较难理解
(SQL(Structured Query Language) and noSQL databases

# 为什么我们要用 object-relational mapper (对象关系映射)即将数据库语言不通过string与code链接而是通过OBM用classes & objects 链接?
因为字符串可能会有SQL injection

# 如何学习sqlmodel:
1. 官网
2. AI
3. ??????()
4. SQLAlchemy 是 Python SQL 工具包和对象关系映射器，它 为应用程序开发人员提供 SQL 的全部功能和灵活性。
https://www.sqlalchemy.org/

# 学习和python 代码联系的OBM:
 <sqlmodel>
注意区分和 basemodel 的区别,这可能在测试中出现问题,比如:
regex 还是 ?? 表示正则表达式
官方文档:
https://sqlmodel.tiangolo.com/tutorial/create-db-and-table/#create-the-table-model-class

需要注意:

1. 只支持五种格式:
NULL	INTEGER     REAL	TEXT	BLOB
否则使用sqlalchemy进行格式转换,例子:
pieces:List[int]=Field(sa_column=Column(JSON),default_factory=lambda:[False]*20)
这是把list转化为json格式存储

2. 需要学习python类型注释和Field(我认为是元数据,不同于依赖,依赖有点像函数调用(修饰器)):
field作用:
限制数据格式(),唯一标识(),连接外表,添加依赖项?

3. 创建数据库:
首先创个对象,在对象里面填上table=ture(见py文件)

4. 创建表

5. 增删改查



## 依赖项与安全性

依赖项和安全性是什么呢?
通过依赖注入系统，只要告诉 FastAPI 路径操作函数 还要「依赖」其他在路径操作函数之前执行的内容，FastAPI 就会执行函数代码，并「注入」函数返回的结果。

其他与「依赖注入」概念相同的术语为：

资源（Resource）
提供方（Provider）
服务（Service）
可注入（Injectable）
组件（Component）
关键因素是依赖项应该是 "可调用对象"。

Python 中的 "可调用对象" 是指任何 Python 可以像函数一样 "调用" 的对象。

## Annotated 与 元数据
在 Python 中，Annotated 主要用于类型提示，而不是直接赋予默认值。它属于 typing 模块，允许你为类型注解添加额外的元数据（metadata）。这种元数据可以帮助静态分析工具、IDE 或文档生成工具提供更多信息。
数据类型以及对数据的说明也属于一种元数据。

示例：
1. 
python
from typing import Annotated

def process_data(data: Annotated[int, "This is an integer"]):
    print(data)
在上面的示例中，Annotated[int, "This is an integer"] 表示 data 应该是一个整数，并且附加了字符串元数据 "This is an integer"。这不会影响程序的运行时行为，它只是用于增强类型信息。
赋予默认值：
默认值的赋予是通过普通的函数参数默认值来实现的，而不是 Annotated。例如：
python
def greet(name: str = "John") -> None:
    print(f"Hello, {name}!")
如果你想在注解中同时使用类型和默认值，Annotated 本身并不直接处理默认值，而是依赖于普通的参数默认值语法：
python
from typing import Annotated

def greet(name: Annotated[str, "User's name"] = "John") -> None:
    print(f"Hello, {name}!")
这里，name 的默认值是 "John"，类型注解是 str，并且附加了元数据 "User's name"。


@app.get("/items/")
async def read_items(token: Annotated[str, Depends(oauth2_scheme)]):
    return {"token": token}
和
    @app.get("/items/")
async def read_items(token: str = Depends(oauth2_scheme)):
    return {"token": token}是一样的


## python数据类型转化语法

### json to pyobj

import json

1. 定义一个学生类
class Student:
    def __init__(self, name, age, courses):
        self.name = name
        self.age = age
        self.courses = courses

2. JSON字符串
json_str = '{"name": "张三", "age": 20, "courses": ["数学", "物理"]}'

3. 将JSON字符串转换为字典
data = json.loads(json_str)

4. 将字典转换为Student对象
student = Student(**data)

5. 输出学生信息
print(f"姓名：{student.name}, 年龄：{student.age}, 课程：{student.courses}")
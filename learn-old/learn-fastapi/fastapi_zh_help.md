# 前言
用代码每个人都会,关键是底层原理是什么,我们能否自己编写

# 从底层开始讲fastapi框架


# 协议 框架 规则 

## 框架（Framework）
框架（Framework）通常指的是一种软件架构或开发工具，它为特定类型的应用程序开发提供了一个基础结构。框架为开发者提供了一些预设的功能、类和方法，帮助他们更高效地构建应用程序，而无需从零开始编写所有的代码。

特点：
封装常见功能：框架通常封装了常见的功能，如数据库操作、网络通信、用户界面设计等。
可扩展性：框架提供了一个基础结构，开发者可以在其上进行扩展，按需实现自定义的功能。
规范化开发：框架通常有一定的规则和约定（如设计模式、目录结构等），以确保开发过程中各部分的协调和一致性。
反向控制（Inversion of Control, IoC）：框架往往控制着程序的主流程，开发者的代码被插入到框架的预设结构中。
示例：

Web框架：如 Django（Python）、Flask（Python）、Ruby on Rails（Ruby）、Spring（Java）。
前端框架：如 React、Vue.js、Angular。
图形界面框架：如 Qt、GTK。
游戏框架：如 Unity、Unreal Engine。

## 协议（Protocol）
协议（Protocol）在计算机科学中，特别是在网络通信中，指的是通信规则和标准，它定义了不同系统或设备如何交换数据、如何格式化消息、如何处理错误等。
特点：

数据格式：协议规定了数据如何在网络上传输，包括消息的格式、标头信息、内容的编码方式等。
通信流程：协议定义了通信双方如何发起连接、发送和接收数据，如何关闭连接等。
标准化：协议往往是跨平台和跨设备的，确保不同系统之间能够进行互操作。
安全性：很多协议还定义了如何保证数据传输的安全性，如加密、认证和授权等。
示例：

网络协议：如 HTTP（超文本传输协议）、TCP/IP（传输控制协议/互联网协议）、FTP（文件传输协议）、DNS（域名系统协议）。
加密协议：如 TLS（传输层安全协议）、SSL（安全套接字层协议）。
邮件协议：如 SMTP（简单邮件传输协议）、IMAP（互联网邮件访问协议）。
远程访问协议：如 SSH（安全外壳协议）、RDP（远程桌面协议）。
主要区别
框架更多关注的是应用程序的开发结构，提供了大量的预定义工具和类，帮助开发者快速实现特定的功能。它是一种**“开发的工具”**，框架为开发者提供了一个基础平台。

协议则关注的是系统或设备之间如何互相通信，定义了数据交换的规则和标准。协议是一套约定，规定了双方如何发送和接收数据，如何保证数据的准确传输。

举个例子来区分：
Web开发框架（如 Django 或 Flask）帮助你构建一个网站，它提供了路由、模板渲染、数据库操作等工具和结构。

HTTP 协议则定义了浏览器与服务器之间如何通信，如何请求网页，如何返回响应，数据格式如何规范等。
**框架（Framework）**是帮助开发者组织代码、提供通用功能、加速开发的工具或平台。
**协议（Protocol）**是系统之间进行通信时必须遵循的规则、标准或约定，确保数据的可靠、有效传输。
这两者虽然都与计算机和网络相关，但它们的应用场景和目的不同，框架更多用于开发软件系统，而协议则用于指导系统之间如何进行通信。
在计算机科学中，**模型**（Model）和**框架**（Framework）是两个不同的概念，但它们在某些情况下可以有交集。理解它们的区别和联系有助于更好地理解软件开发、机器学习以及系统架构设计等领域的工作原理。

## 1. HTML协议详解：
通过 HTTP 或者 HTTPS 协议请求的资源由统一资源标识符（Uniform Resource Identifiers，URI）来标识。
HTTP 的请求-响应模型通常由以下几个步骤组成：

建立连接：客户端与服务器之间建立连接。在传统的 HTTP 中，这是基于 TCP/IP 协议的。最近的 HTTP/2 和 HTTP/3 则使用了更先进的传输层协议，例如基于 TCP 的二进制协议（HTTP/2）或基于 UDP 的 QUIC 协议（HTTP/3）。

发送请求(curl?)：客户端向服务器发送请求，请求中包含要访问的资源的 URL、请求方法（GET、POST、PUT、DELETE 等）、请求头（例如，Accept、User-Agent）以及可选的请求体（对于 POST 或 PUT 请求）。

处理请求：服务器接收到请求后，根据请求中的信息找到相应的资源，执行相应的处理操作。这可能涉及从数据库中检索数据、生成动态内容或者简单地返回静态文件。

发送响应：服务器将处理后的结果封装在响应中，并将其发送回客户端。响应包含状态码（用于指示请求的成功或失败）、响应头（例如，Content-Type、Content-Length）以及可选的响应体（例如，HTML 页面、图像数据）。

关闭连接：在完成请求-响应周期后，客户端和服务器之间的连接可以被关闭，除非使用了持久连接（如 HTTP/1.1 中的 keep-alive）。

## 2. URL（统一资源定位符）

**URL** 是用于定位网络资源的字符串，它为资源指定了一个地址，使得浏览器或其他客户端能够找到并访问该资源。
- **请求方法**：`POST`（表示这是一个提交数据的请求）
- **请求路径**：`/submit-form`（对应服务器上的资源路径）
- **协议版本**：`HTTP/1.1`
- **请求头**：包含 `Host`（服务器地址），`Content-Type`（数据类型）等信息
- **请求体**：`name=JohnDoe&age=25`（请求体包含要提交的数据）

# 跨域问题(即计算机网络问题)
为什么js不行,直接用html访问可以呢
跨域，指的是浏览器不能执行其他网站的脚本。它是由浏览器的同源策略造成的，是浏览器施加的安全限制。

同源策略：所谓同源是指：协议，域名，端口均相同。即便两个不同的域名指向同一个ip地址，也非同源。

# 代码
**https://fastapi.org.cn/learn/**

**前言**
其实,我们说在tcp传输协议下,可以用curl指令传递请求,并获取响应,格式是一定的
fastapi在请求体的基础上划分了各种参数,并给出了不同的后端响应模型和前端文档输出模型
http超文本传输协议:
1. 请求行:协议+url+请求方法 
2. 请求头
3. 请求体
4. cookie()
具体格式略


## 启动
import uvicorn
uvicorn.run(app,host="127.0.0.1",port=8000,echo=True)

## app=FASTAPI()
from fastapi import FASTAPI,depends,......

@app.post("/login/my",summary=" ",description=" ")
def a():
    pass

## 各种参数和本质
1. 路径参数:
@app.get("/items/{item_id}")
async def read_item(item_id):
    return {"item_id": item_id}
    注意:由于路径操作是按顺序依次运行的，因此，一定要在 /users/{user_id} 之前声明 /users/me
    而且可以通过一种方式来实现一个函数识别相同形式的路径参数,具体见文档

2. 查询参数:
在url中是?后面的键值对
在请求体中是url中的一个部分
声明的参数不是路径参数时，路径操作函数会把该参数自动解释为查询参数
async def read_item(skip: int = 0, limit: int = 10):
    return fake_items_db[skip : skip + limit]
[经常会用到]

### 两种参数在http请求中在什么位置呢?
url里面!



## 请求体:
使用与声明路径和查询参数相同的方式声明请求体，把请求体添加至路径操作：
class Item(BaseModel):
    name: str
    description: str | None = None
    price: float
    tax: float | None = None
app = FastAPI()
@app.post("/items/")
async def create_item(item: Item):
    return item
唯一的不同是,请求体必须使用basemodel(或者用sqlmodel或者其他)[应该是]
而且在前端文档中是有一个方框输入的
###
仅使用 Python 类型声明，FastAPI 就可以：
以 JSON 形式读取请求体
（在必要时）把请求体转换为对应的类型
校验数据：
数据无效时返回错误信息，并指出错误数据的确切位置和内容
把接收的数据赋值给参数 item
把函数中请求体参数的类型声明为 Item，还能获得代码补全等编辑器支持
为模型生成 [一个链接](JSON Schema)，在项目中所需的位置使用
这些概图是 OpenAPI 概图的部件，用于 API 文档 UI
###
Pydantic 模型的 JSON 概图是 OpenAPI 生成的概图部件，可在 API 文档中显示：
schemas.png
而且，还会用于 API 文档中使用了概图的路径操作：
request_body.png
使用 PyCharm 编辑器时，推荐安装 Pydantic PyCharm 插件。!

### 问问python语法:**
    https://fastapi.tiangolo.com/zh/tutorial/body/#_8
async def update_item(item_id: int, item: Item, q: str | None = None):
    result = {"item_id": item_id, **item.dict()}
    if q:
        result.update({"q": q})
    return result
    [因为 user_in.dict() 是字典，在传递给 UserInDB 时，把**加在 user_in.dict() 前，可以让 Python 进行解包]()

## 识别
函数参数按如下规则进行识别：

路径中声明了相同参数的参数，是路径参数
类型是（int、float、str、bool 等）单类型的参数，是查询参数
类型是 Pydantic 模型的参数，是请求体

即便不使用 Pydantic 模型也能使用 Body 参数。详见请求体 - 多参数：请求体中的单值。

## 对数据进行限定(类型和格式要求):

### 查询参数
@app.get("/items/")
async def read_items(filter_query: FilterParams = Query()):
    return filter_query
    可以将这个参数限定为查询
@app.get("/items/")
async def read_items(filter_query: Annotated[FilterParams, Query()]):
    return filter_query
    annotated管理元数据,可以进行一些操作:
    **?**

禁止额外的查询参数¶
在一些特殊的使用场景中（可能不是很常见），你可能希望限制你要接收的查询参数。
你可以使用 Pydantic 的模型配置来 forbid（意为禁止 —— 译者注）任何 extra（意为额外的 —— 译者注）字段：
    在模型里面弄一个解释即可,然后调用

### 请求体声明
如果你就按原样声明它，因为它是一个单一值，FastAPI 将假定它是一个查询参数。

但是你可以使用 Body 指示 FastAPI 将其作为请求体的另一个键进行处理。
@app.put("/items/{item_id}")
async def update_item(item_id: int, item: Item, user: User, importance: int = Body()):
    results = {"item_id": item_id, "item": item, "user": user, "importance": importance}
    return results( no annotated)
**?**

### pydantic模型中的元数据
与在路径操作函数中使用 Query、Path 、Body 声明校验与元数据的方式一样，可以使用 Pydantic 的 Field 在 Pydantic 模型内部声明校验和元数据,例如:
class Item(BaseModel):
    name: str
    description: str | None = Field(
        default=None, title="The description of the item", max_length=300)
    price: float = Field(gt=0, description="The price must be greater than zero")
    tax: float | None = None

### 嵌套模型
[????]


## 额外的数据类型


## cookie & header(前一个常用,但是可以通过request,response调用)
Header 是 Path、Query、Cookie 的兄弟类，都继承自共用的 Param 类。
注意，从 fastapi 导入的 Query、Path、Header 等对象，实际上是返回特殊类的函数。

## 响应
@app.post("/items/", response_model=Item)
async def create_item(item: Item) -> Any:
    return item

@app.get("/items/", response_model=list[Item])
async def read_items() -> Any:
    return [
        {"name": "Portal Gun", "price": 42.0},
        {"name": "Plumbus", "price": 32.0},
    ]
注意，response_model是「装饰器」方法（get，post 等）的一个参数。不像之前的所有参数和请求体，它不属于路径操作函数。

FastAPI 将使用此 response_model 来：

将输出数据转换为其声明的类型。
校验数据。
在 OpenAPI 的路径操作中为响应添加一个 JSON Schema。
并在自动生成文档系统中使用。
### 这可以简化我的代码,试一下



## 请求











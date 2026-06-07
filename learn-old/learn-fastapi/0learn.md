https://fastapi.tiangolo.com/zh/tutorial/response-model/#_3
1.查看JSON schemas模型（请求和响应两个的）


# 问题一：
1. index modify search：
只需要 age: int | None = Field(default=None, index=True) 在 field 里面写上 index=true 即可
results.all()

2. 字符串认证：
一个典型的认证：
q: Annotated[str | None, Query(max_length=50)] = None
meaning：default=None,it must be str or None and the max length of str can not more than 50 words
q: str | None = None->q: Annotated[str | None] = None
or (python 3,8+)
q: Union[str, None] = None
q: Annotated[Union[str, None]] = None
在这里，我们使用Query()是因为这是一个**查询参数**。稍后我们将看到其他参数，例如Path()、Body()、Header() 和Cookie()，它们也接受与Query()相同的参数。
q: str | None = Query(default=None, max_length=50)设置默认值而且规定最大长度
您可以定义一个正则表达式pattern，参数应该与该模式匹配
q: Annotated[
        str | None, Query(min_length=3, max_length=50, pattern="^fixedquery$")
    ] = None
    在 Pydantic 版本 2 之前和 FastAPI 0.100.0 之前，该参数称为regex而不是pattern，但现在已弃用
当您使用Query显式定义一个查询参数时，您还可以声明它接收一个值列表，或者换句话说，接收多个值
(q: Annotated[list[str] | None, Query()] = None)

嵌入单个主体参数
假设你只有一个来自 Pydantic 模型 `Item` 的单个 `item` 主体参数。
默认情况下，**FastAPI** 会期望直接获取其主体。
但如果你希望它期望一个 JSON，其中包含一个 `item` 键，并在其内部包含模型内容（就像你声明额外主体参数时一样），你可以使用特殊的 `Body` 参数 `embed`
https://fastapi.org.cn/tutorial/body-multiple-params/#multiple-body-params-and-query
<!-- 虽然我不太明白 -->
async def update_item(item_id: int, item: Annotated[Item, Body(embed=True)]) or
async def update_item(item_id: int, item: Item = Body(embed=True)):

## 重头戏：字段（field）！
field--

title(description) paremeter:
parttern（）正则表达式限制
default
其他参数比如和sql联系的index，primary_key......



# 问题二：友好的交流：
https://fastapi.tiangolo.com/zh/tutorial/schema-extra-example/
https://docs.pydantic.dev/latest/concepts/json_schema/#schema-customization
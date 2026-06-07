from sqlmodel import SQLModel,Field,create_engine,Session,select

#1.sqlmodel对象:
#class example(SQLModel,table=True):
    #visiter:int|None|str|bool=Field(default=None,primary_key=True,foreign_key=True,unique=True)
class example(SQLModel,table=True):
    id:int|None=Field(default=None,primary_key=True)
    name:str|None=Field(default=None,unique=True)

#2.创建表
sqlite_url="sqlite:///database.db"
engine=create_engine(url=sqlite_url,echo=True)
def create_database():
    SQLModel.metadata.create_all(engine)
    print(1)
    print("\n")

#3.增删改查:
def create():
    with  Session(engine) as session:
        example1=example(name="yyh")
        example11=example(name="lyc")
        session.add_all([example1,example11])
        session.commit()
        print(2)
        print("\n")
def delete():
    with Session(engine) as session:
        before_example=select(example).where(example.name=="yyh")
        #返回一个对象但是没有执行
        example2=session.exec(before_example).one()
        #执行select对象并返回结result对象,one()是result对象中的一个方法,使结果只能有一条,或者使用result(sqlAIchemy提供)的其他方法如one_none()
        session.delete(example2)
        session.commit()
def change():
    pass#先删再添吧,我试的有点问题

#4:sqlmodel对象找到之后使用python语法进行改变:
def change_by_py():
    with Session(engine) as session:
        pass

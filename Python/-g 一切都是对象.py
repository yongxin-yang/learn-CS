# 示例如下
a=2019
b="一切皆对象"
print(type(2019))
print(type(int))
print(type(b))
print(type(str))

class Student:
    pass

stu = Student()
print(type(stu))
print(type(Student))
print(int.__bases__)
print(str.__bases__)
print(Student.__bases__)
print(type.__bases__)
print(object.__bases__)
print(type(object))
print(type(type))
# 输出结果：
# <class 'int'>									# 2019是由int这个类创建的实例
# <class 'type'>									# int这个类是由type这个类创建的实例
# <class 'str'>									# 同上
# <class 'type'>								
# <class '__main__.Student'>						# stu是类Student创建的实例
# <class 'type'>									# 类Student是由type这个类创建的实例
# (<class 'object'>,)								# 类int的基类是object这个类
# (<class 'object'>,)								# 同上
# (<class 'object'>,)								# 同上
# (<class 'object'>,)								# 重点：类type的基类也是object这个基类
# ()												# 重点：类object没有基类
# <class 'type'>									# 难点：类object是由类type创建的实例
# <class 'type'>									# 难点：类type是由type类自身创建的实例
# 对于上面的代码，我们可以得出以下结论：

# 类type产生int实例，类int又有了2019这样的实例
# 类object是最顶层的基类
# type也是一个类，同时也是一个对象
# 想必有些道友，看到上面的代码，已经有点懵逼了。请看下图：

# 对于上面图片的解读如下：

# object是一切对象：list、str、dict、tuple的基类，同时object是type的实例
# 类type是自身的实例，同时type也继承自object类
# 由结论1和结论2，得出一切皆对象，同时一切皆继承自object类











？？？？？？
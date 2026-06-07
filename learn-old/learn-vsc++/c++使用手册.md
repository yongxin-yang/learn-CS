首先，我们要知道它是如何运行的，编译器会将他编译成可执行二进制计算机文件，那麽我们就需要配置编译器，如何配置呢？
我们先将c++配置文件路径添加到系统环境变量中，这时以后就不用指定他的路径了
然后在终端中输入：
g++ <path>\cpp-document -o exe-name.exe
g++是编译器可执行文件 cpp文件 -o是输出参数 后面是输出的名字
对于gcc:
gcc <path>\c-document -o exe-name.exe
其实可以：
g++  -E(大写)  b.cpp  -o  b.i  会生成一个b.i文件 <预处理>
g++  -S(大写)  name.cpp / name.i
g++  -c  name.cpp / name.s
g++  b.o  -o  b.exe 
示例：
cpp->.i->.s->.o->.exe
g++ -E 10.cpp -o 10.i
g++ -S 10.i -o 10.s
g++ -c 10.s -o 10.o
g++ 10.o -o 10.exe

但是，还有一个是配置文件，这个是用来自动化控制文件运行的，我们可以学：
# （）
#
#

第六章，指针的使用：
1. 首先，我们使用的变量，c++会使用和释放空间来储存变量（按顺序），在不发生这样的变化前，变量对应的空间是不会变化的，见图一和图二
改变p1的值是指改变他的指向（映射），*p1则会改变指向的数据的值
2. 再看图一和图二，我们可以很清晰地了解指针，而且有以下示例：
（1）int *a=b;a=&*b;b=*&a 
（2）请注意c++中是从右到左匹配的，所以int *(*p)表示一个东西的反指针的反指针是int类型
代码：

（3）a,a[]都是指针，（数组类型）
代码：
int function(int *a)
{
    a[1]=2;
    a[0]=3;
}
a[2]={2,3}
for (i=0;i<2,++i)
{
    cout<<a[i]<<endl
}
return 0;
（4）指针加一代表：
代码：
int a=1;
double float b=0.2345253;
char c='a';
int *p1=a;
cout<<*(p1+1)<<endl;
return 0;
3. 指针可以实现改变形参可以影响形参指向的实参或形参反指向的实参，例如：
代码:
#include<iostream>
using namespace std;
void body3(int *,int *,int *);
void change(int *,int *);
int main()
{
    int a,b,c;
    int *p1=&a,*p2=&b,*p3=&c;
    cin>>a>>b>>c;
    body3(p1,p2,p3);
    cout<< a<< b<< c<< endl;
    return 0;
}
void body3(int *p1,int *p2,int *p3)
{
    if(*p1>*p2)change(p1,p2);   
    if(*p2>*p3)change(p2,p3);
    if(*p1>*p3)change(p1,p3);
}
void change(int *p1,int *p2)
{
    int temp;
    temp=*p1;
    *p1=*p2;
    *p2=temp;
}
4. 指向函数的指针等等：
# 略

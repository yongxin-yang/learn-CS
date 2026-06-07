#include<iostream>
using namespace std;
void ab(void);
void swap(int *,int *);
void swap2(void);
void swap2_1(int *);
void zhizhen(void); //参数为指针
void func(void);
int *func_1(int *,int *); 
int q; 
int main()  //指针的简单运算  在函数调用中得到值的改变 
{
	ab();
	zhizhen();
	swap2();
	func();
	return 1; 
}
void ab(void)
{
	int a,b,*point1,*point2,*p;
	point1=&a,point2=&b; 
	//&b=pointer2;  这是不行的
	cout<<"请输入两个数字,第二个大于第一个"<<endl;
	cin>>a>>b;
	cout<<"数据为"<<a<<endl<<b<<endl;
	if(a<b)
	swap(point1,point2);
	cout<<"地址指向变化"<<*point1<<endl<<*point2;  //输出地址储存的数据值以及地址 
}
void swap(int*p1,int*p2)
{
	int p;
	p=*p1;
	*p1=*p2;
	*p2=p;
}  //交换指针指向的值，则指针的值相同，指向的值同样变化，造成了类似于实参受形参调控的现象 
void zhizhen()
{
	int a[5];
	int i;
	cout<<"请输入5个数字"; 
	for(i=0;i<=4;i++)
	{
	cin>>*(a+i);  //a代表首元素的地址，所以不用再弄指针变量了 
	cout<<endl<<*(a+i);
	}
} 
void swap2(void)//用套用函数来进行排序 
{
	int a[5],i;
	cout<<"请输入五个数字，我们会对其从大到小排序";
	for(i=0;i<5;i++)
	cin>>a[i];
	swap2_1(a);
	for(i=0;i<5;i++)
	cout<<a[i];
}
void swap2_1(int *a)
{
	int x,y,z;
	for(x=0;x<=3;x++)
		for(y=3;y>=x;y--)  //（冒泡法）这里是关键 
		{
			if(*(a+y)<*(a+y+1))
			{
			z=*(a+y);
			*(a+y)=*(a+y+1);
			*(a+y+1)=z;
			}
		}
}  //这是用套用函数+指针来完成任务  
void func(void)  //函数指针的用法 ，功能是输出两者的最大值 
{
	int *(*p1)(int*,int*);//指向函数的指针 
	int *p2;
	int a,b;
	int *pa,*pb;
	cout<<"请输入两个数字"; 
	pa=&a;
	pb=&b;
	cin>>a>>b;
	p1=func_1;
	p2=p1(pa,pb);  //func_1是函数名，不要加类型*！ 
	cout<<*p2;
	cin>>q;
}
int *func_1(int *a,int *b)//具有返回值为地址的函数 
{
	if(*a<*b)
	a=b;
	return a;
}


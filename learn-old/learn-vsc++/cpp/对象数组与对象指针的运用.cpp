#include<iostream>
using namespace std;
void boxinput();
void boxplay();
class box
{
	private:
	int a,b,c;
	public:
	box();
	~box();
	void input(int,int,int);
	void display();
};  //要有分号！！！ 
//box::box(int x,int y,int z)  //重载 
//{
//	a=x;b=y;c=z;	
//}
box::box()
{
	a=0,b=0,c=0;
}
box::~box()
{
	cout<<"good bye!"<<endl;
}
void box::input(int x,int y,int z)
{
	a=x;b=y;c=z;
}
void box::display()
{
	cout<<a*b*c<<endl;
}
box bo[5];  //初值不能通过输入来定义?（数组对象） 
void boxinput()
{
	int i,a,b,c;
	box *p[5];
	for (i=0;i<5;i++)
	{
	cout<<"请输入一个长方体的三边边长，我们会计算其体积"<<"   "<<i<<endl;
	cin>>a>>b>>c;
	p[i]=&bo[i];
	//*p[i]=bo[i];不行为什么 
	p[i]->input(a,b,c);   //不用指针居然完成不了这一操作，不知道为什么
	//bo[i]::input(a,b,c)
	}
}
void boxplay()
{
	int i;
	box *p[5];
	for (i=0;i<5;i++)
	{
	p[i]=&bo[i];
	p[i]->display();
	}
}
int main()
{
	boxinput();
	boxplay();
}

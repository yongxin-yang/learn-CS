#include<iostream>
using namespace std;
class box
{
	private:
	int a,b,c;
	public:
	box(int,int,int);
	~box();
	void display();
};  //要有分号！！！ 
box::box(int x,int y,int z)  //重载 
{
	a=x;b=y;c=z;	
}
box::~box()
{
	cout<<"good bye!"<<endl;
}
void box::display()
{
	cout<<a*b*c<<endl;
}
void boxinput()
{
	int i,a,b,c;
	box bo[5]=
	{for (i=0;i<5;i++)
	cout<<"请输入一个长方体的三边边长，我们会计算其体积"<<endl;
	cin>>a>>b>>c;
	
	}
}
void boxplay()
{
	int i;
	for (i=0;i<5;i++)
	bo[i]::display();
}
int main()
{
	boxinput();
	boxplay();
}

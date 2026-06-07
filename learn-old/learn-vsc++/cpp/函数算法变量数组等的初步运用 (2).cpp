#include<iostream>
#include<iomanip>
using namespace std;
void judgment(void);
int year(int);
void rubbit(void);
void rubbit1(void);
void rubbit2(void);
void rubbit3(void);
int rubbit3a(int);
int rubbit3b(int);
void judgment2(void);
int bianliang(void);
int rubbit4(void);
int size2(void);
int size3(void);
int size3plus(int);
 //一、return的基本用法
//文章写完后return 0和return 1都是在函数中返回一个值，但它们的含义不同。
//在C语言的int main()函数中return一般是一下用法
//return 0通常表示函数执行成功并返回了一个正确结果，通常用于表示程序的正常退出。
//return 1通常表示函数执行失败或者返回了一个错误结果，通常用于表示程序的异常退出。
//如果将其应用到子函数中，往往可以用于真假判断：
//return 1代表程序执行为真；
//return 0代表程序执行为假；
//这种做法称为“布尔类型返回”。一般来说，函数执行成功时errno的值为0，因此return 0通常用于表示函数执行成功。当函数执行失败时，可以根据具体情况设置errno的值，然后返回一个非零值，通常用1表示函数执行失败。
int q;
int f[3][4];
 //
int main()
{
	judgment();
	rubbit();
	judgment2();
	rubbit4();
	size3();
	return 1;
}
void judgment()
{
	bool a=0;  //调用函数的数据类型和原有函数类型必须一致 
	int b=1;
	do
	{
		cout<<"请\0输入一个年份"<<'\n';
		cin>>b;
		a=year(b);
	}
	while (a==0);
}
int year(int a)
{
	bool b;
	if (a%4==0)
	{
		if(a%100==0)
		{
			if(a%400==0)
			b=1;
			else b=0;
		}
		else b=1;
	}
	else b=0;	
	if(b)
	cout<<"是闰年"<<'\n';
	else
	cout<<"不是闰年"<<'\n';  //选择语句
	return b;
}
void rubbit()
{
	cout<<"恭喜你过关"<<'\n'; 
	int c;
	cout<<"请选择模式1或2或3并输入数字"; 
	cin>>c;
	if (c==1) 
	{rubbit1();}
	else if(c==2) 
	{rubbit2();}
	else if(c==3) 
	{rubbit3();}  //这里一定要注意，不能使用赋值语句，要两个等号，否则直接赋值则会判断为真 ，检查错误用了好长时间 
	else 
	{
	cout<<"error";
	int d;
	cin>>d;
	void yincang(void);
	if(d==2024)
	yincang();
	}
}
void rubbit1(void)
{
	int a=1,b=0,c=0,d=0,i=0;
	cout<<"兔子的总数为"<<endl; 
    do
    {
        d=b;
        b=a;
        c=c+d;
        a=c;
        i=i+1;  //顺序结构 
        cout<<a+b+c<<'\n';  //输出+空格 
	}   
	while(i<=20); 
}
void rubbit2()
{
	int a=1,b=0,c=0,i;
	for(i=0;i<=10;i++)
	{
	c=a;
	a=b;
	b=b+c; //注意赋值先后顺序！ 
	cout<<a+b<<'\n';
	}
}
void rubbit3() 
{
	int a,b;
	a=rubbit3a(22);
	b=rubbit3b(22);
	cout<<a+b<<'\n';
} 
int rubbit3a(int i) 
{
	int a;
	if(i==1)  //两个等号！ 
	a=1;
	else a=rubbit3b(i-1);
	return a;
} 
int rubbit3b(int i) 
{
	int b;
	if(i==1)
	b=0;
	else b=rubbit3a(i-1)+rubbit3b(i-1);
	return b;
}      //以上是典型的递归思想 
void yincang()
{
	int a;
	cout<<"你干嘛"; 
	cin>>a;
	cout<<"哎呦";
}
void judgment2()
{
	int i=1;
	do 
	{
	bianliang();
	i++;
	}
	while (i<=4);
	cout<<bianliang()<<'\n';
}
int bianliang()  //变量的作用域和存储方式 (例题)
{
	static int a=1;  //必须要long    静态局部变量 
	a=a*(a+1);
	return a;
}
int rubbit4()  //数组的定义与使用 
{
	
	int i;
	cin>>q;
	int f[20]={1,1};
	for(i=2;i<20;i++)
	f[i]=f[i-1]+f[i-2];
	for(i=0;i<20;i++)
	{
		if(i%5==0)cout<<endl;
		cout<<setw(8)<<f[i];  //设置输出格式 
	}
}
int size1()
{
	int a,b,c=f[0][0],x=0,y=0;  //打擂台比大小算法  //居然在没赋值前就赋值，真的是疯了 
	cout<<"请输入12个数字，我们会对其比大小"<<'\n'; 
	for(a=0;a<=3;a++)
	{
		for(b=0;b<=2;b++)
		{
			cin>>f[a][b]; 
		}
	}	 
	for(a=0;a<=2;a++)
	{
		if(f[a][b]<f[a+1][b])
		{
		c=f[a+1][b];
		x=a+1;
		y=b;
		}
		for(b=0;b<=3;b++)
		{
			if(f[a][b]<f[a][b+1])
			{
				c=f[a][b+1];
				x=a;
				y=b+1;
			}
		}
	}
	cout<<x<<' '<<y<<' '<<c;
	if (x==1&&y==1)  //逻辑与是&& 
	c=0;
	cin>>q;
	return c;
}
int size2()
{
	int a,b,c,x=0,y=0;  //打擂台比大小算法
	cout<<"请输入12个数字，我们会对其比大小"<<'\n'; 
	for(a=0;a<=3;a++)
	{
		for(b=0;b<=2;b++)
		{
			cin>>f[a][b]; 
		}
	}
	c=f[0][0];	
	for(a=0;a<=2;a++)
	{
		for(b=0;b<=3;b++)
		{
			if(f[a][b]>c)
			x=a;
			y=b;
			c=f[a][b];
		}
	}
	cout<<c;
	cin>>q;	 
}
int size3()
{
	int a,b;
	int static max=0;  //static变量使用
	cout<<"请输入12个数字，我们会对其比大小"<<'\n';
	for(a=0;a<=3;a++)
		for(b=0;b<=2;b++)
			{
			cin>>f[a][b]; 
			if(f[a][b]>=max)
			max=f[a][b];
			}
	cout<<max;
	cin>>max;
} 

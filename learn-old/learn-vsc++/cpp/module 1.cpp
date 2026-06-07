#include<iostream>
using namespace std; //预处理指令
int main()  //主函数 
{
	int q,w,e,r,t,y,u,i,o,p,a;  //变量声明 
	float g,h,j,k,l;
	a='a';  //变量赋值 
	cout<<a<<'\n';  //输出语句和换行 
	#define price 30  //符号常量 
	int total,num;
	cin>>num;  //输入语句 
	total=num*price;  //变量运算 
	cout<<total<<'\n';
	double high;
	int high2;
	high=10+'a'+1.5-7.1*'b';    
	high2=10+'a'+1.5-7.1*'b';
	cout<<high<<' '<<high2<<'\n';  //运算数据类型的转换
	float x=3.6;
	y=(int)x;  //强制类型转换 
	cout<<y<<'\n'; 
	unsigned short z;
	short int b=-1;
	z=b;
	cout<<z<<'\n';  //未转换的输出 
	q*=a+8;
	cout<<q<<'\n';
	return 1; 
 } 

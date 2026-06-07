#include<iostream>
#include<cstring> //这是字符串比较的头文件
using namespace std;
char q[100];
int main()
{
	char a[]={"i am happy"};
	cout<<a<<endl;  //可以通过字符串数组输出整个字符串！ 
	char b[5];
	//char b[];（不行） 
	//b="i am"; （不行） 
	b[0]='1';b[1]='a';b[2]='2';b[3]='3';b[4]='d';  //必须用单引号！
	cout<<b<<endl;  //也可以依次输出一个，但是较为麻烦 
	char c[20];
	cout<<"太强了"; 
	cin>>c;
	cout<<c;
	cin>>q; 
	cout<<"请性别\0..."; 
	char sex[6];
	char sex1[6]="man";
	char sex2[6]="woman";
	int result1,result2;
	cin>>sex;
	result1=strcmp(sex,sex1);  //strcmp函数 
	result2=strcmp(sex,sex2);
	while(result1!=0&&result2!=0)
	{
		sex[0]='m';sex[1]='a';sex[2]='n';sex[3]='\0';sex[4]='\0';  //好像只能这样了 
		cout<<"你他妈是男的还是女的";
		cin>>sex;
		result1=strcmp(sex,sex1);
		result2=strcmp(sex,sex2);
	}
	cout<<"sex:"<<sex<<endl; //程序较为繁琐，看看。。。。。。
	return 0;
}


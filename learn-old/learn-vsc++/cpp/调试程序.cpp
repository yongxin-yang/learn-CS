#include<iostream>
#include<cstring> //这是字符串比较的头文件 
using namespace std; 
int main()
{
	cout<<"请性别"; 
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
	cout<<"sex:"<<sex<<endl;
}  //程序较为繁琐，看看。。。。。。 

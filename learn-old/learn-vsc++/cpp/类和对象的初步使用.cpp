#include<iostream>
#include<cstring> //这是字符串比较的头文件 
using namespace std;
//
class st
	{private:
		int num;
		char name[20]; 
		char sex[6];
	 public:
	 	st();
	 	~st();
	 	void input(); 
		void display();
	};  //分号表示截至！ 
st st1,st2;  //对象数组 
//
int main()
{
	st1.input();
	st1.display();
	st2.input();
	st2.display();
	return 0;
}  //先把main函数放到后面 
//
st::st()
{
	int i;
	num=0;
	char name1[]={"void"};
	char sex1[]={"man "};
	for(i=0;i<5;i++)
	name[i]=name1[i];
	sex[i]=sex1[i];//另一种方法 
}
st::~st()  //析构函数 
{
	cout<<num<<"destructer"<<endl;  //这个运行时间是什么我也不知道//   //            // 
}
void st::input()
{
	char sex1[6]="man";
	char sex2[6]="woman";
	int result1,result2;
	cout<<"请输入学号姓名和性别\0";  //   \0终止符 
	cin>>num;
	cin>>name;  //如果错误输入数据类型会怎么样，这个错误并没有解决 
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
    //程序较为繁琐，看看。。。。。。 
	//cin>>sex;
	//while(sex!="man" &&sex!="woman")
	//{
	//	sex[0]='m';sex[1]='a';sex[2]='n';
//		cout<<"你他妈是男的还是女的";
//		cin>>sex;
//	}
}
void st::display()
{
	cout<<"num:"<<num<<endl;
	cout<<"name:"<<name<<endl;
	cout<<"sex:"<<sex<<endl;
}

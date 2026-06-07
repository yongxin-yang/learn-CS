#include<iostream>  //ͷ�ļ� 
#include<math.h>
using namespace std;  //Ԥ����ָ�� 
int main()
{
	int a,b,c;
	scanf("%d%d%d",&a,&b,&c);
	printf("a=%d,b=%d,c=%d",a,b,c);  //scanf and printf
	float q,w,e,x1;
	cin>>q>>w>>e;
	x1=(-q+sqrt(q*q-4*w*e));  // 数学
	cout<<x1;
	double x;
	string string1="哎呦";
	cin>>x; //cin不能输出字符串！
	if (x<20) string1="!";
	else if (x<50) cout<<"你干嘛";
	else if (x<100) string1="?";
	else string1="嘤嘤嘤";
	printf("!");  //if的基本语句1
	cout<<string1;
	int z;
	cin z;
	switch(z)
	case '1':cout<<"你妈的"；
	case

	return 0; 
}

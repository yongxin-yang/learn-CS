#include<iostream>
using namespace std;
void body3(int *,int *,int *);
void change(int *,int *);
int main()
{
    int a,b,c;
    int *p1=&a,*p2=&b,*p3=&c;
    cout<<"请输入一个数字"<<endl;
    cin>>a>>b>>c;
    body3(p1,p2,p3);
    cout<< a<<endl << b<< endl<<c<< endl;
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
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    void select(int a[],int n);
    int a[10],i;
    cout<<"enter the original array:"<<endl;
    for(i=0;i<10;i++)
    cin>>a[i];
    cout<<endl;
    select(a,10);
    cout<<"the sorted array:"<<endl;
    for(i=0;i<10;i++)
    cout<<a[i]<<"";
    cout<<endl;
    return 0;
}
void select(int a[],int n)
{
	int i,j,k,t;
	for(i=0;i<n-1;i++)
	{
		k=i;
		for(j=i+1;j<n;j++)
		if(a[j]<a[k])
		k=j;
		t=a[k];a[k]=a[i];a[i]=t;
	}
}  //这是通过改变形参改变实参 

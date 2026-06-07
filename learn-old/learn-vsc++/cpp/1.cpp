#include<iostream>
#include<string>
using namespace std;
//���ǵ�Ŀ���ǣ�ͨ������ָ�����תѧ���޸�ѧ�ţ��������ɼ��ı䣻��һЩ֪ͨ����Ҫ�����ˣ�����ĺ��������ݻᷢ����ͬ�ı仯���Դ�������һ��ϵͳ
//�����޷��γɴ���ṹ�Լ��Ͳ����ߵı�׼�ӿ� ��Ҫ��������⣩ 
//�����޷�ʹ���ڲ�ͬ������������������ 

class class_
{
	string classname="no name";
	int wek=1;
	int hor1=1;
	int hor2=2;  //�ɲ����Ե���������ʱ������һ�������ռ䣿 
	//int weks[a]; int a;
	void input(int a,int b,int f)
	{
		wek=a;
		hor1=b;
		hor2=f;
	}
	bool judgment(string c,int d,int e)
	{
		if(classname==c&&d==wek&&e>=hor1&&e<hor2)
		return 1;
		else return 0;
	}
};  //string������ 
class people
{
	private:
	string name;
	string sex;
	int age;
	bool a;
	public:
	people()
	{"notfound","man",0,0;}
	//{name="notfound";sex="man";age=0;a=false;}
	void input(string a,string b,int c,bool d)
	{
		name=a;sex=b;age=c;a=d;
	}
	string output1()
	{
		return name;
	}
	string output2()
	{
		return sex;
	}
	int output3()
	{
		return age;
	}
	bool output4()
	{
		return a;
	}
	void output()
	{
		cout<<name<<sex<<age<<a<<endl;
	}
};
class department
{
	private:
	string name_;
	public:
	department()
	{
		name_="void";
	}
	void input(string a)
	{
		name_=a;
	}
	string output()
	{
		return name_;
	}
};
class student:people,department,class_
{
	private:
	bool outin;
	int chuqin;
	int score;
	public:
	student()
	{
		people();
		department();
		class_;
		outin=0;
		chuqin=0;
		score=0;
	}
	void judgment(bool a)
	{
		outin=a;
		if (1)
		chuqin++;
		
	}
	
	void output()
	{
		cout<<outin<<score<<endl;
	}
};
class teacher:people,department,class_
{
	private:
		
	public:
	teacher()
		{
			people();
			department();
			class_;
		}
	void output()
	{
		
	}
};
int attend()
{
	
}
int main()
{
	
}

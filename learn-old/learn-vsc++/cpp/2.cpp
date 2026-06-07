#include<iostream>
#include<string>
#include<1.cpp>
using namespace std;
class time
{
	private:
	int year,month,day,hour,week;
	public:
		time()
		{2000,1,1,0,1;}  //赋初值的分号位置要注意 ,且为这样赋初值的 
		void initialize();
		void lapses();
		int output1()
		{
			return year;
		}
		int output2()
		{
			return month;
		}
		int output3()
		{
			return day;
		}
		int output4()
		{
			return hour;
		}
		int output5()
		{
			return week;
		}
		void timeoutput();
};  //不需要声明基类对象 
void time::initialize()
{
	cout<<"初始化，请输入年月日小时和星期" <<endl; 
	int a,b,c,d,e;
	cin>>a>>b>>c>>d>>e;
	year=a;
	month=b;
	day=c;
	hour=d;
	week=e;
}
void time::lapses()  //外部指令对内部数据的影响 
{
	cout<<"如果想要改变时间，输入1则加一个小时，输入2则加一天"<<endl; 
	int i=0;
	cin>>i;
	int a=0;  //加入参数判断使得改变流程图形式 
	if(i==1)
	{
		hour=hour+1;
		if(hour==24)
		{
		a=1;
		hour=0;
		}
	}
	if(i==2||a==1)  //==!
	{
		day=day+1;
		if(week==7)
		week=1;
		else week=week+1;
		if (day==31)
		{
			month=month+1;
			day=1;
			if (month==13)
			{
				month=1;
				year=year+1;
			}
		}
		else if (day>31)
		{
			day=30;
			cout<<"error!";   //自检语句 
		}
	}
}
class school:public time
{
	private:
	bool lesson;
	bool weekend;
	public:
	school():time()  //调用基类的构造函数 
	{
		lesson=0;
		weekend=0;
	}  //派生类不继承基类的构造函数！ 
	void judgement();
	bool output1()
	{
		return lesson;
	}
	bool output2()
	{
		return weekend;
	}
	void schooloutput();
};
school school1;
void school::judgement()
{
	int week1,hour1;  //不能用week,因为作用域还在！ 
	week1=school1.output5(); //只能通过公共函数访问基类！ (对象用.,类用：：！)
	hour1=school1.output4();
	//if(6<=week1<=7)  //好像不能折磨表示？ (一次只有一个判定条件)
	if(6<=week1&&week1<=7)
	{
	lesson=0;
	weekend=1;
	}
	if(1<=week1&&week1<=5)
	{
		weekend=0;
		if((8<=hour1&&hour1<12)||(14<=hour1&&hour1<18))
		lesson=1;
		else lesson=0;
	}
}
void time::timeoutput()
{
	cout<<"year:"<<output1()<<endl;
	cout<<"month"<<output2()<<endl;
	cout<<"day"<<output3()<<endl;
	cout<<"hour"<<output4()<<endl;
	cout<<"week"<<output5()<<endl;
}
void school::schooloutput()
{
	cout<<"lesson:"<<output1()<<endl;
	cout<<"weekend:"<<output2()<<endl; 
}
int main()  //必须有main函数 
{
	school1.initialize();
	school1.lapses();
	school1.judgement(); 
	school1.timeoutput();
	school1.schooloutput();  //把基类抛开了 
}

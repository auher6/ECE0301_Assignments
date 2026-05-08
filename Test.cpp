#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
#include <fstream>
#include <vector>


#include <iostream>
using namespace std;
class Base
{
	public:
		void show(){cout<<"Base class show() called" << endl;
		}
		
		
};

class Base2{
	public:
		virtual void show() {cout <<"Base2 class show() called."<<endl;
		}
	};
	
class Derived: public Base, public Base2{
	public:
		Base2* basePtr;
		void AssignPointer(Base2* ptr){basePtr=ptr;}
		void show() { cout<<"Derived class show() called."<<endl;
			Base::show();}
};

class BaseSpace
{
	private:
	int x,y;
	public:
	BaseSpace(int a, int b)
	{
			x=a;
			y=b;
	}
	int getX() const
	{return x;}
	
	int getY() const
	{return y;}
	
	void setX(int a)
	{x=a;}
	
	void setY(int b)
	{y=b;}
	
	virtual void operator++()
	{
		x= x+1;
		y= y+1;
	}
	
};

class Space3D:public BaseSpace
{
	private:
		int z;
	public:
	Space3D(int c):BaseSpace(c,c)
	{
		z=c;
	}
	int getZ() const
	{return z;}
	
	virtual void operator++()
	{
		setX(getX()+1);
		setY(getY()+1);
		z=z*2;
	}
};
class Link
{
	private:
		Link* next;
		float value;
	public:
		Link* getNext(){return next;}
		void setV(float v)
		{
			value=v;
		}
		void setNext(Link* q)
		{
			next=q;
		}
		float getValue()
		{return value;}
		/*Link(floatv=0.0)
		{value=v; next=this;}*/
		
};

class Chain3
{
	private:
	Link a,b,c;
	public:
	Chain3(float x, float y, float z)
	{
		a.setV(x); b.setV(y); c.setV(z);
		
	}
	void loop()
	{
		a.setNext(&b);
		b.setNext(&c);
		//c.setNext(*a);
	}
	/*void printChain(int)
	{
		Link* linkPtr=&a;
		//for(int i=0; i<n; i++)
		{
			//cout<<linkPtr->	<<" ";
			//linkPtr=( -> );
		}
	}*/
	
};

double mean_calc(const vector<double>&data)
{
	double mean=0.0;
	for(double val:data) mean+=val;
	mean/=data.size();
	return mean;
}

class Stats{
	public:
	double variance(const vector<double>&data){
		double mean = mean_calc(data);
		double var=0.0;
		for (double val:data) var+= (val-mean)*(val-mean);
		return var/data.size();
	}
	virtual ~Stats(){}
};

class PopStats: public Stats
{
	public:
	double variance(const vector<double>&data){
		double mean =mean_calc(data);
		double var=0.0;
		for(double val:data)var+=(val-mean)*(val-mean);
		return var/data.size();
	}
};

int main()
{
	/*vector<double> data = {3,0,5,7};
	PopStats stats;
	Stats* stats_ptr = &stats;
	cout<<"Sample Variance: "<<stats_ptr->variance(data)<<endl;*/
	/*Link firstLink;
	cout<<firstLink.getNext()<<endl;
	Link secondLink;
	cout<<firstLink.getNext();*/
	BaseSpace obj(1,2);
	++obj;
	cout<<obj.getY();
	cout<<obj.getX();
	Space3D obj2(2);
	++obj2;
	cout<<obj2.getY();
	cout<<obj2.getX();
	cout<<obj2.getZ();
	/*Base2 baseObj;
	Derived d;
	d.AssignPointer(&baseObj);
	
	Derived* d_ptr=&d;
	d_ptr->basePtr->show();
	d_ptr->show();*/
	
	/*Num b;
	*(b.reference++);
	b.print_out();*/
	return 0;
}
	/*Num number;
	number.setX(1);
	cout<<number.getX()<<"\n";
	number.y=number.getX()+1;
	cout<<number.y<<"\n";
	cout<<"Test\n";
	float* ptr;
	ptr=new float[5];
	delete  [] ptr;
	int k[15];
	cout<<k<<"\n";
	cout<<k+3<<"\n";
	//int n, p=&n;
	int x[]={2,6,11};
	int *p=x+1;
	--(*p);
	++p;
	(*p)++;
	cout<<*p;
	double x;
	cout<<sizeof(x);
	return 0;*/
	


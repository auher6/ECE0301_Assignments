//Aidan Uher
//ICA11
//12/5/23
//Specification file fo lhdeccic
	
#include "Lhdeccic.h"
	
using namespace std;

	//Mutator functions
		void Lhdeccic::setb(double B)
		{
			b=B;
		}
		void Lhdeccic::setT0(double t)
		{
			initialT=t;
		}
		void Lhdeccic::setK(double k)
		{
			K=k;
		}
		void Lhdeccic::setSLabel(string s)
		{
			solutionLabel=s;			
		}
	//Accessor functions
		double Lhdeccic::getb()const
		{
			return b;
		}
		double Lhdeccic::getT0() const
		{
			return initialT;
		}
		double Lhdeccic::getK() const
		{
			return K;
		}
		string Lhdeccic::getSLabel()const
		{
			return solutionLabel;
		}
	//Default Constructor
		Lhdeccic::Lhdeccic()
		{
			setb(1);
			setK(1);
			setT0(0);
			setSLabel("y");
		}
	//Constructor with three parameters
		Lhdeccic::Lhdeccic(double b, double k, double t)
		{
			setb(b);
			setK(k);
			setT0(t);
			setSLabel("y");
		}
	//This function is able to convert a double to a string that represents that value
		string Lhdeccic::textNum(double x) const
		{
			if (x >= 100)
				return std::to_string(int(x));		// Large nums trunc. as int
			else
			{
				string x_exp = std::to_string(x);	// Small nums get 3 digits
				return x_exp.substr(0, 4 + (x<0));	// 4 chars, or 5 if x<0
			}
		}
	//Returns the member variable tthat is a pointer to the signal class
		Signal* Lhdeccic::getSPtr ()
		{
			Signal* s_ptr=&sObj;
			return s_ptr;
		}
	//This will return a string to represent the solution as a string
		string Lhdeccic::getSolString()const
		{
			string exp=solutionLabel+"(t) = "+(sObj.getExpr())+"\n";
			return exp;
		}
	//This will write information about the solution
		void Lhdeccic::solDisplay(ofstream& output) const
		{
			output<<"Solution\n--------\n"<<getSolString()<<"\n";
			sObj.writeSignal();
		}

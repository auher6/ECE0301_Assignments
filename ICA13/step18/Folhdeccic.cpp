//Aidan Uher
//ICA11
//12/5/23
//Specification file fo Folhdeccic
	
#include "Folhdeccic.h"
	
using namespace std;
	//Default constructor
	 Folhdeccic::Folhdeccic():Lhdeccic()
	 {
		 solutionFill();
	 }
	//Constructor with 3 parameters
	 Folhdeccic::Folhdeccic(double b, double k, double t):Lhdeccic(b, k, t)
	 {
		solutionFill(); 
	 }
	//This will return the differential equation as a string
	 string Folhdeccic::deqText()const
	 {
		 string eq=getSLabel()+"'(t) + "+textNum(getb())+" "+getSLabel()+"(t) = 0\n";
		 return eq;
	 }
	//This will display information about a first order diff eq by taking an ofstream object and returning nothing
	 void Folhdeccic::foDisplay(ofstream& output)const
	 {
		 output<<"---------------------------------\n";
		 output<<"First-Order Differential Equation\n";
		 output<<"---------------------------------\n";
		 output<<deqText()<<"\n";
		 output<<"Initial Condition\n";
		 output<<"-----------------\n";
		 output<<initialCondition()<<"\n\n";
	 }
	//This will provide information on the initial conditions
	 string Folhdeccic::initialCondition()const
	 {
		 string expr=getSLabel()+"("+textNum(getT0())+") = "+textNum(getK());
		 return expr;
	 }
	//This will fill the solution signal with values
	 void Folhdeccic::solutionFill()
	 {
		 Signal* s_ptr=getSPtr();
		 //Set initial time, samples, and sample frequency
		 s_ptr->setNumSamples(501);
		 s_ptr->setSampFreq(200);
		 s_ptr->setInitialTime(getT0());
		 //Fill the values with the proper exponential
		 s_ptr->expS((1/getb()),(getK()));
		 //ROUND
		 s_ptr->roundS();
		 
	 }
	 //This function will call the base class mutator and fill the signal with values
	 	void Folhdeccic::setb(double b)
	 	{
			Lhdeccic::setb(b);
			solutionFill();
		}
	 //This function will call the base class mutator and fill the signal with values
		void Folhdeccic::setT0(double t)
		{
			Lhdeccic::setT0(t);
			solutionFill();
		}
	 //This function will call the base class mutator and fill the signal with values
		void Folhdeccic::setK(double k)
		{
			Lhdeccic::setK(k);
			solutionFill();
		}

//Aidan Uher
//ICA11
//12/5/23
//Specification file fo Solhdeccic
	
#include "Solhdeccic.h"

	
using namespace std;

	//Mutator function for a
		void Solhdeccic::seta (double n)
		{
			a=n;
		}
	//Mutator function for K1
		void Solhdeccic::setK1 (double k)
		{
			K1=k;
		}
	//Accessor function for a
		double Solhdeccic::geta() const
		{
			return a;
		}
	//Accessor function for K1
		double Solhdeccic::getK1() const
		{
			return K1;
		}
	//Default constructor
		Solhdeccic::Solhdeccic()
		{
			//Set all values to default
			seta(3);
			setb(2);
			setT0(0);
			setK(0);
			setK1(1);		
			setSLabel("y");
			//Fill the solution with values
			solutionFill();	
		}
	//Constructor with parameters
		Solhdeccic::Solhdeccic(double a, double b, double t, double k0, double k1)
		{
			//Use parameters to set all values
			seta(a);
			setb(b);
			setT0(t);
			setK(k0);
			setK1(k1);
			setSLabel("y");
			//Fill the solution
			solutionFill();
		}
	//This virtual function will return an expression for a second order diff eq
		string Solhdeccic::deqText()const
		{
			string eq=getSLabel()+"''(t) + "+textNum(geta())+" "+getSLabel()+"'(t) + "+textNum(getb())+" "+getSLabel()+"(t) = 0\n";
			return eq;
		}
	//This will provide information on the initial conditions
	 string Solhdeccic::initialCondition()const
		{
			string expr=getSLabel()+"("+textNum(getT0())+") = "+textNum(getK())+", "+getSLabel()+"'("+textNum(getT0())+") = "+textNum(getK1());
			return expr;
		}
		//This will display information about a first order diff eq by taking an ofstream object and returning nothing
		void Solhdeccic::foDisplay(ofstream& output)const
		{
			output<<"----------------------------------\n";
			output<<"Second-Order Differential Equation\n";
			output<<"----------------------------------\n";
			//Diff eq string
			output<<deqText()<<"\n";
			output<<"Initial Condition\n";
			output<<"-----------------\n";
			//Initial conditions
			output<<initialCondition()<<"\n\n";
		}
	//Virtual filler for signal
	   void Solhdeccic::solutionFill()
	   {
		   //Create a pointer to the solution object
		   Signal* ptr;
		   ptr=getSPtr();
		   
		   	//Create a new object and assign it the proper values
		   	 Signal obj2;
		   obj2.setNumSamples(501);
		   
		   //Set initial time and sample number
		   ptr->setNumSamples(501);
		   ptr->setInitialTime(-5);
		   obj2.setInitialTime(ptr->getInitialTime());
		   
		//OVERDAMPED CAUSE
			if((pow(a,2)>(4*getb())))
		   	{
			double discriminant = a * a - 4 * getb();
						
			// Calculate the roots
			double root1 = (-a + sqrt(discriminant)) / 2;
			double root2 = (-a - sqrt(discriminant)) / 2;
			
			//Solve for the taus
		   double tau1=-1/root1;
		   double tau2=-1/root2;
		   
		   //Determine the value chosen as the maximum tau
		   double maxTau;
		   if(tau1>tau2)
		   maxTau=tau1;
		   else
		   maxTau=tau2;
		   
		   //Set sample frequency
			ptr->setSampFreq(100/maxTau);
			obj2.setSampFreq(100/maxTau);
			
			
		//Solve for constant values
			double c1= ((getK()*root2-getK1())/(root2-root1));
			double c2= ((-(root1)*getK()+getK1())/(root2-root1));
			
		//Assign exponential values to the solution pointer
			ptr->expS(tau1,c1);
			
		   
		//Fill the second object with exponential values
		   obj2.expS(tau2,c2);
		   
		//Use overloading operators to add the two and store it in the solution pointer
		   *ptr=*ptr+obj2;
			}
			
	//CRITICALLY DAMPED
			else if ((pow(a,2))==(4*getb()))
			{
				double lambda=-a/2;
				double tau=1/std::abs(lambda);
				//Set samp frequency
				ptr->setSampFreq(100/tau);
				//Calculate the constants
				double c1=getK();
				double c2=getK1()+((getK()*a)/2);
				ptr->linearS(c2,c1);
				Signal obj2;
				obj2.setSampFreq(100/tau);
				obj2.setNumSamples(ptr->getNumSamples());
				obj2.setInitialTime(ptr->getInitialTime());
				obj2.expS((-1/lambda),1);
				*ptr=*ptr * obj2;
				
			}
	//UNDER DAMPED
			else
			{
				//Calculate tau, sigma and omega
				double sigma = a/2;
				double omega = (sqrt(4*getb()-pow(a,2)))/2;
				double tau= 1/sigma;
				//Set sample frequency for 100 samples per tau
				ptr->setSampFreq(100/tau);
				//Solve for the two coefficients
				double c1= getK();
				double c2=((getK1()-sigma*getK())/omega);
				//Create three signals, one exponential, tow sinusoidal
				Signal expSig;
				Signal c1Sig;
				Signal c2Sig;
				//Set the sample frequency, inital time, and number of samples for each
				expSig.setSampFreq(100/tau);
				expSig.setNumSamples(ptr->getNumSamples());
				expSig.setInitialTime(ptr->getInitialTime());
				c1Sig.setSampFreq(100/tau);
				c1Sig.setNumSamples(ptr->getNumSamples());
				c1Sig.setInitialTime(ptr->getInitialTime());
				c2Sig.setSampFreq(100/tau);
				c2Sig.setNumSamples(ptr->getNumSamples());
				c2Sig.setInitialTime(ptr->getInitialTime());
				//Fill the signals
				expSig.expS(sigma,1);
				c1Sig.sinusoidalS(c1,omega,0);
				c2Sig.sinusoidalS(c2, omega, -M_PI/2);
				//Set the solution pointer equal to the exponential times the sinusoidals added together
				*ptr=(expSig*(c1Sig+c2Sig));
				ptr->setNames("g");
			}
		 //ROUND
		   ptr->roundS();
		}	

//Aidan Uher
//ICA11
//10/31/23
//Specification file
	
#include "Signal.h"
	
using namespace std;
	//Constructor
		Signal::Signal(unsigned int n, double f, double t)
		{
			setNumSamples(n);
			setInitialTime(t);
			setSampFreq(f);
			//Set the signal name and filename
			setNames("s");
			//Set the exprrssion
			setExpr("0");
			//Fill the time vector
			
		}
	//Default constructor
		Signal::Signal()
		{
			//Default values for mutator functions
			//The first three will all fill the time arrays
			setNumSamples(101);
			setSampFreq(100.0);
			setInitialTime(0.0);
			setNames("s");
			setExpr("0");
		}
	//Accessor functions for the private member variables
		unsigned int Signal::getNumSamples()const
		{
			return numSamples;
		}
		
		double Signal::getInitialTime()const
		{
			return initialTime;
		}
		
		double Signal::getSampFreq()const
		{
			return sampFreq;
		}
		
		string Signal::getSName()const
		{
			return sName;
		}
		
		string Signal::getFileName()const
		{
			return fileName;
		}
		
		string Signal::getExpr()const
		{
			return expr;
		}
	//Vector accessors
		vector<double> Signal::getTimeV()const
		{
			return timeV;
		}
		vector<double> Signal::getSignalV()const
		{
			return signalV;
		}
	//Vector overloading accessors that return just one element
		double Signal::getTimeV(unsigned int n)const
		{
			return timeV[n];
		}
		double Signal::getSignalV(unsigned int n)const
		{
			return signalV[n];
		}
		
	//Mutator functions for the private member variables
		void Signal::setNumSamples(unsigned int num)
		{
			numSamples=num;
			//Change the size of the time and signal vectors
			signalV.resize(numSamples);
			timeV.resize(numSamples);
			//Reset the time values
			fillArray();
		}
		
		void Signal::setInitialTime(double t)
		{
			initialTime=t;
			//Reset time values
			fillArray();
		}
		
		void Signal::setSampFreq(double f)
		{
			sampFreq=f;
			//Reset time values
			fillArray();
		}
		//Sets sName to the parameter and concatenates this to the file name
		void Signal::setNames(string s)
		{
			sName=s;
			fileName="diff_eqn_soln_"+sName;
		}
		void Signal::setExpr(string s)
		{
			expr=s;
		}
	//This function will write the values of an object to a file with the specified name.
		void Signal::writeSignal()const
		{
			
			//Open an output object and set it to the filename
				ofstream output;
				output.open(fileName+".txt");
			//Display number of samples, sample rate, and initial time to standard output
				output<<"Time-Domain Signal Samples\n";
				output<<"N = "<<getNumSamples()<<"\n";
				output<<"fs = "<<getSampFreq()<<"\n";
				output<<"t0 = "<<getInitialTime()<<"\n";
			//Display the signal label and the math expression
				output<<"Signal label: "<<getSName()<<"\n";
				output<<"Mathematical expression\n"<<getSName()<<"(t) = "<<getExpr()<<"\n";
			//Display the time and signal vectors
				output<<"Time and signal samples in .csv format\nt, "<<getSName()<<"(t)\n-------\n";
				for(unsigned int i=0; i<numSamples; i++)
				{
					output<<timeV[i]<<", "<<signalV[i]<<"\n";
				}
			//Close output
				output.close();	
		}
	//This function will fill the time array of size numSamples with elements from the function provied
		void Signal::fillArray()
		{
			for(unsigned int i=0; i < numSamples; i++)
			{
				timeV[i]=initialTime+(i/sampFreq);
			}
		}
	//This function will take a double parameter and set the signal vector to this
	//It will also change the expression to the parameter
		void Signal::constantS (double n)
		{
			for(unsigned int i=0; i < numSamples; i++)
			{
				signalV[i]=n;
			}
			setExpr(textNum(n));
		}
	//This function is able to convert a double to a string that represents that value
		string Signal::textNum(double x) const
		{
			if (x >= 100)
				return std::to_string(int(x));		// Large nums trunc. as int
			else
			{
				string x_exp = std::to_string(x);	// Small nums get 3 digits
				return x_exp.substr(0, 4 + (x<0));	// 4 chars, or 5 if x<0
			}
		}
		
	//Overloading the == operator
	Signal Signal::operator = (const Signal &obj)
	{
		//Check to see if they are equal
		if(this!=&obj)
		{
		numSamples=obj.numSamples;
		sampFreq=obj.sampFreq;
		initialTime=obj.initialTime;
		expr=obj.expr;
		timeV=obj.timeV;
		signalV=obj.signalV;
		}
		return *this;
	}
	//Overloading the + operator to allow vector addition
	Signal Signal::operator +(const Signal &obj)
	{
		//Signal temp;
		Signal temp;
		temp=*this;
		
		//If sample numbers, frequency, and initial time are equal
		if(numSamples == obj.numSamples && sampFreq == obj.sampFreq && initialTime == obj.initialTime)
		{
			//Set the calling signal equal to the calling signal + input signal
			for(unsigned int i=0; i<numSamples; i++)
			{
			temp.signalV[i] = temp.signalV[i]+obj.signalV[i];
			}
		}
		//Error stement for different values
		else
		{
			//cout<<"ERROR! Attempt to add incompatible signals.";
			exit(EXIT_FAILURE);
		}
		string expression;
		//Concatenate the two signals to get one expression
		if((obj.getExpr())[0] == '-')
		expression = getExpr() + " - " + (obj.getExpr()).substr(1);
		else
		expression = getExpr() + " + " + obj.getExpr();
		temp.setExpr(expression);
		return temp;

	}
	
	//Overloading the * operator to allow vector multiplication
	Signal Signal::operator * (const Signal &obj)
	{
		Signal temp;
		temp=*this;
		//If sample numbers, frequency, and initial time are equal
		if(numSamples==obj.numSamples&&sampFreq==obj.sampFreq&&initialTime==obj.initialTime)
		{
			//Set the calling signal equal to the calling signal + input signal
			for(unsigned int i=0; i<numSamples; i++)
			{
			temp.signalV[i] = getSignalV(i) * obj.getSignalV(i);
			}
		}
		//Error stement for different values
		else
		{
			//cout<<"ERROR! Attempt to multiply incompatible signals.";
			exit(EXIT_FAILURE);
		}
		//Concatenate the two signals to get one expression
		string expression = "(" + getExpr() + ")(" + obj.getExpr();
		temp.setExpr(expression);
		return temp;
	}

	//Create a function that will fill the signal vector with sinusoidal values and change the expression
		void Signal::sinusoidalS(double A, double f, double ph)
		{
			//Loop to set the signal vector values
			for(unsigned int i=0; i < numSamples; i++)
			{
				signalV[i]=A*cos((f*(timeV[i]-getInitialTime()))+ph);
			}
			//Set expression equal to string equivalent of our function
			//Displays subtraction if the phase is negative
			if(ph<0&&initialTime<0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t + "+textNum(std::abs(initialTime))+") - "+textNum(abs(ph))+" ))");
			else if (ph<0 && initialTime==0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t - "+textNum(abs(ph))+" )");
			else if(ph<0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t - "+textNum(std::abs(initialTime))+") - "+textNum(abs(ph))+")");
			//Addition for positive phase
			else if(ph>0 && initialTime<0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t + "+textNum(std::abs(initialTime))+") + "+textNum(abs(ph))+")");
			else if (ph>0 && initialTime==0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t + "+textNum(abs(ph))+" ) )");
			else if(ph>0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t - "+textNum(std::abs(initialTime))+") + "+textNum(abs(ph))+")");
			//For phase angle of 0			
			else if(ph==0 && initialTime<0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t + "+textNum(std::abs(initialTime))+")  )");
			else if (ph==0 && initialTime==0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t  ) )");
			else if(ph==0)
			setExpr(textNum(A)+" cos( "+textNum(f)+" (t - "+textNum(std::abs(initialTime))+")  )");
		}
	//This function will round the values in the signal array
		void Signal::roundS()
		{
			for(unsigned int i=0; i < numSamples; i++)
			{
				signalV[i]=round(signalV[i]);
			}
		}
	//This function will set a signal to an exponential signal
		void Signal::expS(double tc, double A)
		{
			for(unsigned int i=0; i < numSamples; i++)
			{
				signalV[i]=A*exp((-(timeV[i]-initialTime)/tc));
			}
			if(initialTime<0&&tc==1)
				setExpr(textNum(A)+" exp( -(t + "+textNum((std::abs(double(initialTime))))+") )");	
			else if(initialTime<0)
				setExpr(textNum(A)+" exp( -(t + "+textNum((std::abs(double(initialTime))))+") / "+textNum(tc)+" )");			
			else if(initialTime == 0 && tc == 1)
				setExpr(textNum(A)+" exp( -t ))");
			else if (initialTime == 0)
				setExpr(textNum(A)+" exp( -t / "+textNum(tc)+" )");	
			else if (tc==1)
				setExpr(textNum(A)+" exp( -(t - "+textNum((std::abs(double(initialTime))))+") )");	
			else
				setExpr(textNum(A) + " exp( -(t - " + textNum((std::abs(double(initialTime)))) + ") / " + textNum(tc) + " )");

		}
	//Create a function that will fill the signal vector with linear values by taing slope and y intercept
		void Signal::linearS(double m, double b)
		{
			//Loop to set the signal vector values
			for(unsigned int i=0; i < numSamples; i++)
			{
				signalV[i]=m*(timeV[i]-initialTime)+b;
			}
			//Set expression equal to string equivalent of our function
			string expression = textNum(m)+" t";
			//Determine the string to be displayed based on the value of initial time
			if (initialTime==0)
			expression=expression;
			else if (initialTime<0)
			expression=expression+" + "+textNum(std::abs(initialTime))+")";
			else
			expression=expression+" - "+textNum(std::abs(initialTime))+")";
			
			//Determine the string to be displayed based on the y intercept
			if (b<0)
			expression=expression+" - "+textNum(std::abs(b));
			else
			expression=expression+" + "+textNum(std::abs(b));
			
			//Set expression
			setExpr(expression);
			
		}

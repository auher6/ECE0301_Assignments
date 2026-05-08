/*Aidan Uher
 * ICA 11
 * 10/30/2023*/
 
#include <iostream>
#include <string>
#include <fstream>
#include <cmath>
#include <vector>

using namespace std;
 
 //Define the signal class here
 class Signal
 {
	 //Private variables
	private:
		unsigned int numSamples;
		double initialTime;
		double sampFreq;
		string sName;
		string fileName;
		string expr;
		vector<double> timeV;
		vector<double> signalV;
		
	public:
	//Constructor
		Signal(unsigned int n=101, double f=100.0, double t=0.0)
		{
			numSamples=n;
			initialTime=t;
			sampFreq=f;
			//Set the signal name and filename
			setNames("x");
			//Set the exprrssion
			setExpr("0");
			//Assign each vector with the right amount of elements
			timeV.resize(numSamples,0);
			signalV.resize(numSamples,0);
			//Fill the time vector
			fillArray();
			
		}
		
	//Accessor functions for the private member variables
		unsigned int getNumSamples()
		{
			return numSamples;
		}
		
		double getInitialTime()
		{
			return initialTime;
		}
		
		double getSampFreq()
		{
			return sampFreq;
		}
		
		string getSName()
		{
			return sName;
		}
		
		string getFileName()
		{
			return fileName;
		}
		
		string getExpr()
		{
			return expr;
		}
	//Vector accessors
		vector<double> getTimeV()
		{
			return timeV;
		}
		vector<double> getSignalV()
		{
			return signalV;
		}
	//Vector overloading accessors that return just one element
		double getTimeV(unsigned int n)
		{
			return timeV[n];
		}
		double getSignalV(unsigned int n)
		{
			return signalV[n];
		}
		
	//Mutator functions for the private member variables
		void setNumSamples(unsigned int num)
		{
			numSamples=num;
			
		}
		
		void setInitialTime(double t)
		{
			initialTime=t;
		}
		
		void setSampFreq(double f)
		{
			sampFreq=f;
		}
		//Sets sName to the parameter and concatenates this to the file name
		void setNames(string s)
		{
			sName=s;
			fileName="signal_"+sName;
		}
		void setExpr(string s)
		{
			expr=s;
		}
	//This function will write the values of an object to a file with the specified name.
		void writeSignal()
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
				output<<"Mathematical expression\n"<<getExpr()<<"\n";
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
		void fillArray()
		{
			for(unsigned int i=0; i < numSamples; i++)
			{
				timeV[i]=initialTime+(i/sampFreq);
			}
		}
 };
 
 //Main fucntion
 int main()
 {
	 //Create a default object
		Signal obj;
		obj.setNames("x");
		obj.writeSignal();
	//Create a second object
		Signal obj2(401,10000,-0.01);
		obj2.setNames("y");
		obj2.writeSignal();
 }
 
 
 
 

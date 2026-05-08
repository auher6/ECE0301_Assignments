/*Aidan Uher
ICA 10
10/23/2023*/

#include <iostream>
#include <string>
#include <fstream>

using std::cout;
using std::string;
using std::ofstream;

class Signal
{
	private:
		unsigned int numSamples;
		double initialTime;
		double sampFreq;
		double* signalPointer;
		double* timePointer;
		string fileName;
	public:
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
		
		double* getSignalPointer()
		{
			return signalPointer;
		}
		
		double* getTimePointer()
		{
			return timePointer;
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
		
		void setFileName(string name)
		{
			fileName=name;
		}
	//Constructor
		Signal()
		{
			//Default values
			numSamples=101;
			initialTime=0;
			sampFreq=100;
			fileName="tdsig";
			//Allocate memory
			signalPointer=new double[numSamples];
			//Fill signal array
			zeroFill();
			//Allocate memory
			timePointer=new double[numSamples];
			//Fill time array
			timeFill();
		}
		
	//Destructor
		~Signal()
		{
			delete signalPointer;
			delete timePointer;
		}
		
	//This function will fill the signal array with zeros
		void zeroFill()
		{
			for(unsigned int i=0;i<getNumSamples();i++)
			{
				signalPointer[i]=0;
			}
		}
	
	//This function will fill the time array with vlaues according to an equation
		void timeFill ()
		{
			for(unsigned int i=0;i<getNumSamples();i++)
			{
				timePointer[i]=getInitialTime()+(i/getSampFreq());
			}	
		}
		
	//Output the signal data to an output file created within the function
		void signalOut()
		{
			//Open an output object and set it to the filename
				ofstream output;
				output.open(fileName+".txt");
			//Display number of samples, sample rate, and initial time to standard output
				output<<"ECE 0301: Time-Domain Signal Samples\n";
				output<<"The number of samples is "<<getNumSamples()<<"\n";
				output<<"The sample rate is "<<getSampFreq()<<"\n";
				output<<"The initial time is "<<getInitialTime()<<"\n";
				output<<"Here is your signal\nt, s(t)\n";
			//Print out the array filled with zeros
				for(unsigned int i=0; i<getNumSamples(); i++)
				{
					output<<getTimePointer()[i]<<", "<<getSignalPointer()[i]<<"\n";
				}
			//Close output
				output.close();
		}
		
};

int main()
{
	//Create an object of signal class that will fall in the default constructor
		Signal obj;
	//Set filename
		obj.setFileName("time_domain_signal_samples");
	//Output signal data to the file given
		obj.signalOut();
}

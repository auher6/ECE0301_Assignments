/*Aidan Uher
ICA 10
10/23/2023*/

#include <iostream>
#include <string>
#include <fstream>
#include <cmath>

using std::cout;
using std::string;
using std::ofstream;
using std::ifstream;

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
		
	//A second constructor that takes input values
		Signal(unsigned int n, double t, double f)
		{
			//Default values
			numSamples=n;
			initialTime=t;
			sampFreq=f;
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
		
	//This function will fill the signal array using a sinusoidal function
		void signalFill(double A, double freq, double phase)
		{
			for(unsigned int i=0; i<getNumSamples(); i++)
			{
				signalPointer[i]=A*cos(2*3.14159*freq*i+phase);
			}
		}
		
	//This function will take in nothing and return nothing but will round each element in the signal array
		void roundSignal ()
		{
			for(unsigned int i=0; i<getNumSamples(); i++)
			{
				signalPointer[i]=round(signalPointer[i]);
			}
		}
		
};

//Function protoype
	unsigned int readFile(double&,double&,double&,double&,double&);


int main()
{
	//Define variables
		unsigned int sampNum;
		double sampF, iTime, A, freq, phase;
	//Read the file in
		sampNum=readFile(sampF,iTime,A,freq,phase);
	//Create an object of signal class that will fall in the default constructor
		Signal obj(sampNum,iTime,sampF);
	//Fill the signal array
		obj.signalFill(A,freq,phase);
	//Round the signal array values
		obj.roundSignal();
	//Set filename
		obj.setFileName("time_domain_signal_samples");
	//Output signal data to the file given
		obj.signalOut();
}

//Create a function that will read in and validate an input file
//The values read are passed by argument and the sample number is the return value
unsigned int readFile(double &sf, double &t, double &a, double &f, double &p)
{
	//Create a file input
	ifstream input;
	input.open("sine_wave_specification.txt");
	//Read and validate lines by using a loop
	string header, temp, valString;;
	int index;
	double val;
	unsigned int sampNum;
	for(int i=0; i<=5; i++)
	{
		getline(input, temp);
		index=temp.find(':');
		//Set value for sample num
		if(i==0)
		{
			sampNum=stoi(temp.substr(index+2));
		}
		//Determine value for any other argument needed
		else
		{
			valString=temp.substr(index+2);
			val=stod(valString);
		}
	//Determine the header that each iteration should compare to and assign values to variables
		if(i==0)
		{
			header="Number of samples: ";
		}
		if(i==1)
		{
			header="Sampling frequency: ";
			sf=val;
		}
		if(i==2)
		{
			header="Initial time: ";
			t=val;
		}
		if(i==3)
		{
			header="Amplitude: ";
			a=val;
		}
		if(i==4)
		{
			header="Frequency: ";
			f=val;
		}
		if(i==5)
		{
			header="Phase: ";
			p=val;
		}
		
	//Check if each line has the appropriate header included
		if(temp.find(header)!=0)
		{
			//Validate
			cout<<"ERROR! Invalid input file header.";
			exit(EXIT_FAILURE);
		}
		
		
	}
	//Close the input object
		input.close();
	//Return number of samples
	return sampNum;
	
}

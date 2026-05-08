/*Aidan Uher
 * ICA 11
 * 10/30/2023*/
 
 //Include guards
 #ifndef Signal_H
 #define Signal_H
 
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
		Signal(unsigned int n, double f, double t);
	//Default constructor
		Signal();
		
	//Accessor functions for the private member variables
		unsigned int getNumSamples() const;
		
		double getInitialTime() const;
		
		double getSampFreq() const;
		
		string getSName() const;
		
		string getFileName() const;
		
		string getExpr() const;
		
	//Vector accessors
		vector<double> getTimeV() const;
		
		vector<double> getSignalV() const;
		
	//Vector overloading accessors that return just one element
		double getTimeV(unsigned int) const;
		
		double getSignalV(unsigned int) const;
		
	//Mutator functions for the private member variables
		void setNumSamples(unsigned int);
		
		void setInitialTime(double);
		
		void setSampFreq(double);
		
		//Sets sName to the parameter and concatenates this to the file name
		void setNames(string);
		
		void setExpr(string);
		
	//This function will write the values of an object to a file with the specified name.
		void writeSignal()const;
		
	//This function will fill the time array of size numSamples with elements from the function provied
		void fillArray();
		
	//This function will take a double parameter and set the signal vector to this
	//It will also change the expression to the parameter
		void constantS (double);
		
	//This function is able to convert a double to a string that represents that value
		string textNum(double) const;
		
	//Overloading the == operator
	Signal operator = (const Signal&);
	
	//Overloading the + operator to allow vector addition
	Signal operator + (const Signal&);
	
	//Overloading the * operator to allow vector multiplication
	Signal operator * (const Signal&);
	

	//Create a function that will fill the signal vector with sinusoidal values and change the expression
		void sinusoidalS(double, double, double);
		
	//Function to round signal values
		void roundS();
		
	//Set the signal to an exponential equation by taking the time constant and signal value as parameters
		void expS(double, double);
		
	//Create a signal of linear values
		void linearS(double, double);
 };
#endif

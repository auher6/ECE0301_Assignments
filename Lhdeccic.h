/*Aidan Uher
 * ICA 11
 * 12/5/2023
 * Header file for unknown differential equation file*/
 
 //Include guards
 #ifndef LHDECCIC_H
 #define LHDECCIC_H
 
#include <iostream>
#include <string>
#include <fstream>
#include <cmath>
#include <vector>
#include "Signal.h"

using namespace std;

 
 //Define the class here
 class Lhdeccic
 {
	 private:
		double b, initialT, K;
		string solutionLabel;
		Signal sObj;
	 public:
	//Mutator functions
		virtual void setb(double);
		virtual void setT0(double);
		virtual void setK(double);
		void setSLabel(string);
	//Accessor functions
		double getb()const;
		double getT0()const;
		double getK()const;
		string getSLabel()const;
	//Default constructor
		Lhdeccic();
	//Constructor
		Lhdeccic(double,double,double);
	//This function is able to convert a double to a string that represents that value
		string textNum(double) const;
	//Two pure virtual functions
		virtual string deqText()const=0;
		virtual void foDisplay(ofstream&)const=0;
	//Pure virtual function
		virtual string initialCondition()const=0;
	//Returns the member variable tthat is a pointer to the signal class
		Signal* getSPtr ();
	//Virtual filler for signal
	    virtual void solutionFill()=0;
	//This will return a string to represent the solution as a string
		string getSolString()const;
	//This will write information about the solution
		virtual void solDisplay(ofstream&) const;
		
 };
 #endif

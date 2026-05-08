/*Aidan Uher
 * ICA 11
 * 12/5/2023
 * Header file for second order differential equation file*/
 
 //Include guards
 #ifndef SOLHDECCIC_H
 #define SOLHDECCIC_H
 
#include <iostream>
#include <string>
#include <fstream>
#include <cmath>
#include <vector>

#include "Lhdeccic.h"
#include "Signal.h"

using namespace std;

 
 //Define the class here
 class Solhdeccic:public Lhdeccic
 {
	 private:
		double a;
		double K1;
	 public:
		//Mutators
		void seta (double);
		void setK1 (double);
		//Accessors
		double geta() const;
		double getK1() const;
		//Constructors
		Solhdeccic ();
		Solhdeccic (double, double, double, double, double);
		virtual string deqText() const;
		virtual string initialCondition() const;
		virtual void foDisplay(ofstream&) const;
		//Virtual filler for signal
	    virtual void solutionFill();
 };
 #endif

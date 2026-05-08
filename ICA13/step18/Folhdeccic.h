/*Aidan Uher
 * ICA 11
 * 12/5/2023
 * Header file for unknown differential equation file*/
 
 //Include guards
 #ifndef FOLHDECCIC_H
 #define FOLHDECCIC_H
 
#include <iostream>
#include <string>
#include <fstream>
#include <cmath>
#include <vector>

#include "Lhdeccic.h"

using namespace std;

 
 //Define the class here
 class Folhdeccic: public Lhdeccic
 {
	 public:
	 //Constructors
	 Folhdeccic();
	 Folhdeccic(double, double, double);
	 //Virtuals
	 //Create diff eq string
	 virtual string deqText()const;
	 //Display the diff eq info
	 virtual void foDisplay(ofstream&)const;
	 //Create the initial conditions
	 virtual string initialCondition()const;
	 //Fill the signal with the solution values
	 virtual void solutionFill();
	 //Mutator functions
	 	void setb(double)override;
		void setT0(double)override;
		void setK(double)override;
 };
 #endif

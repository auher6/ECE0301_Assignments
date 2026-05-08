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
	 Folhdeccic();
	 Folhdeccic(double, double, double);
	 virtual string deqText()const;
	 virtual void foDisplay(ofstream&)const;
	 virtual string initialCondition()const;
	 virtual void solutionFill();
	 //Mutator functions
	 	void setb(double)override;
		void setT0(double)override;
		void setK(double)override;
 };
 #endif

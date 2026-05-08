#ifndef CURRENTDIVIDER_H
#define CURRENTDIVIDER_H

#include <iostream>
#include <fstream>

#include "Network.h"
#include "Resistor.h"
#include "DCCurrentSource.h"

using namespace std;

class CurrentDivider : public Network
{
	private: 
	//makes network with current source and 2 resistors in parallel
		DCCurrentSource dc1;
		Resistor r1, r2;
	public:
	//constructors
		CurrentDivider();  
		CurrentDivider(double, double, double);
	//member functions
		void Calculations();
		void CDivInfo(ofstream&);
	//mutators
		void setDCCurrent(double);
		void setR1(double);
		void setR2(double);
		
};
#endif

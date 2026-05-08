#ifndef VOLTAGEDIVIDER_H
#define VOLTAGEDIVIDER_H

#include <iostream>
#include <fstream>

#include "Network.h"
#include "Resistor.h"
#include "DCVoltageSource.h"
using namespace std;

class VoltageDivider : public Network
{
	private: 
	// three components, source and 2 resistors
		DCVoltageSource dc1;
		Resistor r1, r2;
	public:
	//constructors
		VoltageDivider();  
		VoltageDivider(double, double, double);
	//member functions
		void Calculations();
		void VDivInfo(ofstream&);
	//mutators
		void setDCVoltage(double);
		void setR1(double);
		void setR2(double);
		
};
#endif

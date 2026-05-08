//Aidan Uher
//ICA 12
//11/29/2023
//Voltage Divider header file

//Include guards
#ifndef VOLTAGEDIVIDER_H
#define VOLTAGEDIVIDER_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 #include "Network.h"
 #include "DCVoltageSource.h"
 #include "Resistor.h"
 
 
class VoltageDivider:public Network
{
	private:
	//DC Volt object
		DCVoltageSource dcObj;
	//Two resistance objects
		Resistor rObj1;
		Resistor rObj2;
	public:
	//Explained in implementation file
		VoltageDivider();
		~VoltageDivider();
		VoltageDivider(double v, double r1, double r2);
		void setVs(double);
		void setR12(double, double);
		void writeVoltDInfo(std::ofstream&);
		void calcVI();
};

#endif

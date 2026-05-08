//Aidan Uher
//ICA12
//11/27/2023
//DCVoltageSource header file

//Include guards
#ifndef DCVOLT_H
#define DCVOLT_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 #include "Component.h"
 
class DCVoltageSource:public Component
{
	private:
	//Member variable for the source voltage
		double sourceVolt;
	//Member variable for the current from the voltage source
		double voltI;
	public:
	//Explained in implementation file
		DCVoltageSource();
		void setSourceVolt(double);
		double getSourceVolt()const;
		void writeDCInfo(std::ofstream&);
		void setVoltI(double);
		double getVoltI() const;
		double getVPower() const;
};

#endif

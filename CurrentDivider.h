//Aidan Uher
//ICA 12
//11/29/2023
//Current Divider header file

//Include guards
#ifndef CURRENTDIVIDER_H
#define CURRENTDIVIDER_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 #include "Network.h"
 #include "DCVoltageSource.h"
 #include "DCCurrentSource.h"
 #include "Resistor.h"
 
 
class CurrentDivider:public Network
{
	private:
	//DC Volt object
		DCCurrentSource dIObj;
	//Two resistance objects
		Resistor rObj1;
		Resistor rObj2;
	public:
	//Explained in implementation file
		CurrentDivider();
		~CurrentDivider();
		CurrentDivider(double v, double r1, double r2);
		void setIs(double);
		void setR12(double, double);
		void writeIDInfo(std::ofstream&);
		void calcCDV();
};

#endif

//Aidan Uher
//ICA12
//11/27/2023
//Resistor header file

//Include guards
#ifndef RESISTOR_H
#define RESISTOR_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 #include "Component.h"
 
class Resistor:public Component
{
	private:
	//Member variable for the source voltage
		double R;
	public:
	//Explained in implementation file
		Resistor();
		void setR(double);
		double getR()const;
		void writeRInfo(std::ofstream&);
		double getResI() const;
		double getRPower() const;
		
};

#endif

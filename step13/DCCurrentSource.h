//Aidan Uher
//ICA12
//11/27/2023
//DCCurrentSource header file

//Include guards
#ifndef DCCURRENT_H
#define DCCURRENT_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 #include "Component.h"
 
class DCCurrentSource:public Component
{
	private:
	//Member variable for the source voltage
		double sourceI;
	public:
	//Explained in implementation file
		DCCurrentSource();
		void setSourceI(double);
		double getSourceI()const;
		void writeDCCurrentInfo(std::ofstream&);
		void setVoltI(double);
		double getIPower() const;
};

#endif

#ifndef DCVOLTAGESOURCE_H
#define DCVOLTAGESOURCE_H

#include <iostream>
#include <fstream>

#include "Component.h"

using namespace std;

class DCVoltageSource : public Component
{
	private: 
		double voltage;
		double current;
	public:
	//constructors
		DCVoltageSource();
	//mutators
		void setVoltage(double);
		void setCurrent(double);
	//accesors
		double getVoltage() const;
		double getCurrent() const;
	//member functions
		void DCInfo(ofstream&);
		double getPower() const;

};

#endif

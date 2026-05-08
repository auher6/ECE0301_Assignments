#ifndef RESISTOR_H
#define RESISTOR_H

#include <iostream>
#include <fstream>

#include "Component.h"

using namespace std;

class Resistor : public Component
{
	private: 
		double resistance;
	public:
	//constructors
		Resistor();
	//mutators
		void setResistance(double);
	//accesors
		double getResistance() const;
	//member functions
		void ResistorIInfo(ofstream&);
		void ResistorVInfo(ofstream&);
		double getCurrent();
		double getPower();

};

#endif

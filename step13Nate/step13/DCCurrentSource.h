#ifndef DCCURRENTSOURCE_H
#define DCCURRENTSOURCE_H

#include <iostream>

#include "Component.h"


using namespace std;

class DCCurrentSource : public Component
{
	private:
		double current;
	public:
	//Constructor
		DCCurrentSource();
	//mutators
		void setCurrent(double);
	//accessors
		double getCurrent();
		double getPower();
	//member functions
		void DCCInfo(ofstream&);

};
#endif


#include <iostream>
#include <fstream>

#include "DCCurrentSource.h"

using namespace std;

//constructor
DCCurrentSource::DCCurrentSource()
{
	current = 0;
}

//mutators
void DCCurrentSource::setCurrent(double cur)
{
	current = cur;
}
//accessors
double DCCurrentSource::getCurrent()
{
	return current;
}

//member functions
//power calculators
double DCCurrentSource::getPower()
{
	return current * termVoltage();
}
//current source info printer
void DCCurrentSource::DCCInfo(ofstream& outfile)
{
	outfile << endl << "Component # " << getCompIndex() << " is a DC Current Source, Is = " << current << " Amps." << endl;
	compVInfo(outfile);
	if(current >= 0)
	{
		outfile << "The current in this DC Current Source = " << current << " Amps,\n" 
		<< "flowing from Node " << nodeAIndex() << " to Node " << nodeBIndex() << ".\n";
	}
	else
	{
		outfile << "The current in this DC Current Source = " << current*-1 << " Amps,\n"
		<< "flowing from Node " << nodeBIndex() << " to Node " << nodeAIndex() << ".\n";
	}	
	outfile << "The power supplied by this DC Current Source = " << getPower() << " Watts.\n";

}


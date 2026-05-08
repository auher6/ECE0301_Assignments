#include <iostream>
#include <fstream>

#include "DCVoltageSource.h"

using namespace std;

//constructor
DCVoltageSource::DCVoltageSource()
{
	voltage = 0;
}
//mutator
void DCVoltageSource::setVoltage(double volt)
{
	voltage = volt;
}
void DCVoltageSource::setCurrent(double cur)
{
	current = cur;
}
//accessor
double DCVoltageSource::getVoltage() const
{
	return voltage;
}
double DCVoltageSource::getCurrent() const
{
	return current;
}
//member functions
//voltage source info printer
void DCVoltageSource::DCInfo(ofstream& outfile)
{
	outfile << endl << "Component # " << getCompIndex() << " is a DC Voltage Source, Vs = " << voltage << " Volts." << endl;
	compVInfo(outfile);
	if(current >= 0)
	{
		outfile << "The current in this DC Voltage Source = " << current << " Amps,\n" 
		<< "flowing from Node " << nodeAIndex() << " to Node " << nodeBIndex() << ".\n";
	}
	else
	{
		outfile << "The current in this DC Voltage Source = " << current*-1 << " Amps,\n"
		<< "flowing from Node " << nodeBIndex() << " to Node " << nodeAIndex() << ".\n";
	}	
	outfile << "The power supplied by this DC Voltage Source = " << getPower() << " Watts.\n";

}

//power calculation
double DCVoltageSource::getPower() const
{
	return voltage * current;
}


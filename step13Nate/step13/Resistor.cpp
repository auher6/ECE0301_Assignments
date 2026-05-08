#include <iostream>
#include <fstream>

#include "Resistor.h"

using namespace std;

//constructor
Resistor::Resistor()
{
	resistance = 1000;
}
//mutator
void Resistor::setResistance(double res)
{
	resistance = res;
}
//accessors
double Resistor::getResistance() const
{
	return resistance;
}
double Resistor::getCurrent()
{
	return termVoltage() / resistance;
}
double Resistor::getPower()
{
	return termVoltage() * getCurrent();
}
//member functions
//resistor info print function
void Resistor::ResistorVInfo(ofstream& outfile)
{
	//give comp index and resistance
	outfile << endl << "Component # " << getCompIndex() << " is a Resistor, R = " << resistance << " Ohms." << endl;
	compVInfo(outfile);
	//depending on current being + or - switch which nodes are outputted and always make curr positive
	if(getCurrent() >= 0)
	{
		outfile << "The current in this Resistor = " << getCurrent() << " Amps,\n" 
		<< "flowing from Node " << nodeBIndex() << " to Node " << nodeAIndex() << ".\n";
	}
	else
	{
		outfile << "The current in this Resistor = " << getCurrent()*-1 << " Amps,\n"
		<< "flowing from Node " << nodeAIndex() << " to Node " << nodeBIndex() << ".\n";
	}	
	outfile << "The power dissipaited by this Resistor = " << getPower() << " Watts.\n";
	
}
//duplicate for node printing reasons
void Resistor::ResistorIInfo(ofstream& outfile)
{
	outfile << endl << "Component # " << getCompIndex() << " is a Resistor, R = " << resistance << " Ohms." << endl;
	compIInfo(outfile);
	if(getCurrent() >= 0)
	{
		outfile << "The current in this Resistor = " << getCurrent() << " Amps,\n" 
		<< "flowing from Node " << nodeBIndex() << " to Node " << nodeAIndex() << ".\n";
	}
	else
	{
		outfile << "The current in this Resistor = " << getCurrent()*-1 << " Amps,\n"
		<< "flowing from Node " << nodeAIndex() << " to Node " << nodeBIndex() << ".\n";
	}	
	outfile << "The power dissipaited by this Resistor = " << getPower() << " Watts.\n";
	
}



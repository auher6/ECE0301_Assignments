//Aidan Uher
//ICA 12
//11/27/23
//Resistor implementation file

#include "Resistor.h"

using namespace std;

//Constructor that sets the resistor to 1k
Resistor::Resistor()
{
	R=1000;
}
//Mutator function to set the resistance to the provided parameter
void Resistor::setR(double res)
{
	R=res;
}
//Accessor function that returns the resistance
double Resistor::getR() const
{
	return R;
}
//This function will take an ofstream object and write the following to the appropriate file:
//
void Resistor::writeRInfo(ofstream& output)
{
	output<<"\nComponent # "<<getCompInd()<<" is a Resistor, R = "<<getR()<<" Ohms.\n";
	writeCompInfo(output);
	if(getResI()<0)
	output<<"The current in this Resistor = "<<abs(getResI())<<" Amps,\nflowing from Node "<<getAInd()<<" to Node "<<getBInd()<<".\n";
	else
	output<<"The current in this Resistor = "<<abs(getResI())<<" Amps,\nflowing from Node "<<getBInd()<<" to Node "<<getAInd()<<".\n";
	output<<"The power dissipated in this Resistor = "<<getRPower()<<" Watts.\n";
}
//This function will return the current flowing through the resistor
double Resistor::getResI() const
{
	return getTermVolt()/R;
}
//Accessor function that returns the power dissipated by the resistor
double Resistor::getRPower() const
{
	//double i=getResI();
	return R*(pow(getResI(),2));
}

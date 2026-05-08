//Aidan Uher
//ICA 12
//11/27/23
//DCVoltageSource implementation file

#include "DCVoltageSource.h"

using namespace std;

//Constrcutor that sets the source voltage to 0
DCVoltageSource::DCVoltageSource()
{
	sourceVolt=0;
}
//Mutator function to set the source voltage to the provided parameter
void DCVoltageSource::setSourceVolt(double v)
{
	sourceVolt=v;
}
//Accessor function that returns the source voltage
double DCVoltageSource::getSourceVolt()const
{
	return sourceVolt;
}
//This function will take an ofstream object and write the following to the appropriate file:
//Display the component index and the source voltage 
void DCVoltageSource::writeDCInfo(ofstream& output)
{
	output<<"\nComponent # "<<getCompInd()<<" is a DC Voltage Source, Vs = "<<getSourceVolt()<<" Volts.\n";
	writeCompInfo(output);
	if(getVoltI()>0)
	output<<"The current in this DC Voltage Source = "<<abs(getVoltI())<<" Amps,\nflowing from Node "<<getAInd()<<" to Node "<<getBInd()<<".\n";
	else
	output<<"The current in this DC Voltage Source = "<<abs(getVoltI())<<" Amps,\nflowing from Node "<<getBInd()<<" to Node "<<getAInd()<<".\n";
	output<<"The power supplied by this DC Voltage Source = "<<abs(getVPower())<<" Watts.\n";
}
//Mutator function for current drawn from voltage source
void DCVoltageSource::setVoltI(double i)
{
	voltI=i;
}
//Accessor function that returns the current from the voltage
double DCVoltageSource::getVoltI() const
{
	return voltI;
}
//Accessor function that returns the power supplied by the voltage source
double DCVoltageSource::getVPower() const
{
	return voltI*sourceVolt;
}

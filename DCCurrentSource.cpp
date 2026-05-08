//Aidan Uher
//ICA 12
//11/27/23
//DCVoltageSource implementation file

#include "DCCurrentSource.h"

using namespace std;

//Constrcutor that sets the source current to 0
DCCurrentSource::DCCurrentSource()
{
	sourceI=0;
}
//Mutator function to set the source current to the provided parameter
void DCCurrentSource::setSourceI(double i)
{
	sourceI=i;
}
//Accessor function that returns the source current
double DCCurrentSource::getSourceI()const
{
	return sourceI;
}
//This function will take an ofstream object and write the following to the appropriate file:
//Display the component index and the source voltage 
void DCCurrentSource::writeDCCurrentInfo(ofstream& output)
{
	output<<"\nComponent # "<<getCompInd()<<" is a DC Current Source, Is = "<<getSourceI()<<" Amps.\n";
	writeCompInfo(output);
	if(getSourceI()>=0)
	output<<"The current in this DC Current Source = "<<abs(getSourceI())<<" Amps,\nflowing from Node "<<getAInd()<<" to Node "<<getBInd()<<".\n";
	else 
	output<<"The current in this DC Current Source = "<<abs(getSourceI())<<" Amps,\nflowing from Node "<<getBInd()<<" to Node "<<getAInd()<<".\n";
	output<<"The power supplied by this DC Current Source = "<<abs(getIPower())<<" Watts.\n";
}
//Accessor function that returns the power supplied by the voltage source
double DCCurrentSource::getIPower() const
{
	return sourceI*getTermVolt();
}

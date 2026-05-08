//Aidan Uher
//ICA 12
//11/27/23
//Current divider implementation file

#include "CurrentDivider.h"

using namespace std;

//Default constructor that calls the network constructor,
//sets the source voltage and resistances, and connects them to nodes
CurrentDivider::CurrentDivider():Network(2)
{
	dIObj.setSourceI(1);
	rObj1.setR(1000);
	rObj2.setR(1000);
	setCompNodes(&dIObj, 0, 1);
	setCompNodes(&rObj1, 0, 1);
	setCompNodes(&rObj2, 0, 1);
	calcCDV();
	
}
//Constructor that does the same thing as the default but uses the three parameter
//values to set the values for dc current and the resistors
CurrentDivider::CurrentDivider(double i, double r1, double r2):Network(2)
{
	dIObj.setSourceI(i);
	rObj1.setR(r1);
	rObj2.setR(r2);
	setCompNodes(&dIObj, 0, 1);
	setCompNodes(&rObj1, 0, 1);
	setCompNodes(&rObj2, 0, 1);
	calcCDV();
	
}
//Destructor
CurrentDivider::~CurrentDivider()
{
	
}
//Mutator function that takes a double and sets it equal to the voltage source	
void CurrentDivider::setIs(double i)
{
	dIObj.setSourceI(i);
	calcCDV();
}
//Mutator function that takes two doubles and sets them equal to the corresponding resistances
void CurrentDivider::setR12(double r1, double r2)
{
	rObj1.setR(r1);
	rObj2.setR(r2);
	calcCDV();
}
//This function passes an ofstream by reference to print the data to the appropriate text file
void CurrentDivider::writeIDInfo(ofstream& output)
{
	output<<"\n------------------------------------------------\n\n";
	output<<"Data for Electric Network # "<<getNetIndex()<<":\n";
	output<<"Network # "<<getNetIndex()<<" is a Current Divider.\n";
	writeNetInfo(output);
	output<<"At present, there are "<<rObj1.getCompNum()<<" components in existence.\n";
	dIObj.writeDCCurrentInfo(output);
	rObj1.writeRInfo(output);
	rObj2.writeRInfo(output);
}
//This function will calculate the nodes and voltages and save them
void CurrentDivider::calcCDV()
{
	setVoltage(0,0);
	double volt1=(dIObj.getSourceI()/(1/(1/rObj1.getR()+1/rObj2.getR())));
	setVoltage(1,volt1);
}

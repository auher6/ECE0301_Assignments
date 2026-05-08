//Aidan Uher
//ICA 12
//11/27/23
//Voltage divider implementation file

#include "VoltageDivider.h"

using namespace std;

//Default constructor that calls the network constructor,
//sets the source voltage and resistances, and connects them to nodes
VoltageDivider::VoltageDivider()
{
	Network netw1(3);
	dcObj.setSourceVolt(1);
	rObj1.setR(1000);
	rObj2.setR(1000);
	setCompNodes(&dcObj, 0, 1);
	setCompNodes(&rObj1, 1, 2);
	setCompNodes(&rObj2, 2, 0);
	calcVI();
	
}
//Constructor that does the same thing as the default but uses the three parameter
//values to set the valuesfor dc voltage and the resistors
VoltageDivider::VoltageDivider(double v, double r1, double r2) : Network(3)
{
	dcObj.setSourceVolt(v);
	rObj1.setR(r1);
	rObj2.setR(r2);
	setCompNodes(&dcObj, 0, 1);
	setCompNodes(&rObj1, 1, 2);
	setCompNodes(&rObj2, 2, 0);
	calcVI();
	
}
//Destructor
VoltageDivider::~VoltageDivider()
{
	
}
//Mutator function that takes a double and sets it equal to the voltage source	
void VoltageDivider::setVs(double v)
{
	dcObj.setSourceVolt(v);
	calcVI();
}
//Mutator function that takes two doubles and sets them equal to the corresponding resistances
void VoltageDivider::setR12(double r1, double r2)
{
	rObj1.setR(r1);
	rObj2.setR(r2);
	calcVI();
}
//This function passes an ofstream by reference to print the data to the appropriate text file
void VoltageDivider::writeVoltDInfo(ofstream& output)
{
	output<<"\n------------------------------------------------\n\n";
	output<<"Data for Electric Network # "<<getNetIndex()<<":\n";
	output<<"Network # "<<getNetIndex()<<" is a Voltage Divider.\n";
	writeNetInfo(output);
	output<<"At present, there are "<<dcObj.getCompNum()<<" components in existence.\n";
	dcObj.writeDCInfo(output);
	rObj1.writeRInfo(output);
	rObj2.writeRInfo(output);
}
//This function will calculate the nodes and voltages and save them
void VoltageDivider::calcVI()
{
	setVoltage(0,0);
	setVoltage(1,dcObj.getSourceVolt());
	double loopI=(dcObj.getSourceVolt()/(rObj1.getR()+rObj2.getR()));
	dcObj.setVoltI(loopI);
	setVoltage(2,(loopI*rObj2.getR()));
}

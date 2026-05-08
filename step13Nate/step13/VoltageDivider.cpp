#include <iostream>
#include <fstream>

#include "VoltageDivider.h"

using namespace std;

//constructor, uses network constructor to build network with 3 nodes
VoltageDivider::VoltageDivider() : Network(3)
{
	dc1.setVoltage(1);
	r1.setResistance(1000);
	r2.setResistance(1000);
	Component* pt1 = &dc1;
	Component* pt2 = &r1;
	Component* pt3 = &r2;
	//sets nodes for each component
	setCompNodes(pt1 ,0 ,1);
	setCompNodes(pt2 ,1 ,2);
	setCompNodes(pt3 ,2 ,0);
	Calculations();
}
//same as previous but with inputs
VoltageDivider::VoltageDivider(double volt, double res1, double res2) : Network(3)
{
	dc1.setVoltage(volt);
	r1.setResistance(res1);
	r2.setResistance(res2);
	Component* pt1 = &dc1;
	Component* pt2 = &r1;
	Component* pt3 = &r2;
	setCompNodes(pt1 ,0 ,1);
	setCompNodes(pt2 ,1 ,2);
	setCompNodes(pt3 ,2 ,0);
	Calculations();
}
//mutators
void VoltageDivider::setDCVoltage(double volt)
{
	dc1.setVoltage(volt);
	Calculations();
}
void VoltageDivider::setR1(double res)
{
	r1.setResistance(res);
	Calculations();
}
void VoltageDivider::setR2(double res)
{
	r2.setResistance(res);
	Calculations();
}
//does calculations for voltage and current each time a change is made
void VoltageDivider::Calculations()
{
	setVoltage(0, 0.0);
	setVoltage(1, dc1.getVoltage());
	dc1.setCurrent( (dc1.getVoltage()) / (r1.getResistance() + r2.getResistance()) );
	setVoltage(2, r2.getResistance() * dc1.getCurrent() );
}
//voltage divider info printer
void VoltageDivider::VDivInfo(ofstream& outfile)
{
	outfile << endl << "------------------------------------------------" << endl;
	outfile << "Data for Electric Network # " << getNetworkIndex() << ":" << endl;
	outfile << "Network # " << getNetworkIndex() << " is a Voltage Divider." << endl;
	networkInfo(outfile);
	outfile << "At present, there are " << dc1.getNumComps() << " components in existence." << endl;
	dc1.DCInfo(outfile);
	r1.ResistorVInfo(outfile);
	r2.ResistorVInfo(outfile);
}


#include <iostream>
#include <fstream>

#include "CurrentDivider.h"

using namespace std;
//constructor with network constructor for 2 nodes
CurrentDivider::CurrentDivider() : Network(2)
{
	dc1.setCurrent(1);
	r1.setResistance(1000);
	r2.setResistance(1000);
	Component* pt1 = &dc1;
	Component* pt2 = &r1;
	Component* pt3 = &r2;
	//sets component node values
	setCompNodes(pt1 ,0 ,1);
	setCompNodes(pt2 ,1 ,0);
	setCompNodes(pt3 ,1 ,0);
	Calculations();
}
//same as previous but with inputs
CurrentDivider::CurrentDivider(double cur, double res1, double res2) : Network(2)
{
	dc1.setCurrent(cur);
	r1.setResistance(res1);
	r2.setResistance(res2);
	Component* pt1 = &dc1;
	Component* pt2 = &r1;
	Component* pt3 = &r2;
	setCompNodes(pt1 ,0 ,1);
	setCompNodes(pt2 ,1 ,0);
	setCompNodes(pt3 ,1 ,0);
	Calculations();
}
//mutators
void CurrentDivider::setDCCurrent(double cur)
{
	dc1.setCurrent(cur);
	Calculations();
}
void CurrentDivider::setR1(double res)
{
	r1.setResistance(res);
	Calculations();
}
void CurrentDivider::setR2(double res)
{
	r2.setResistance(res);
	Calculations();
}
//member functions
//does constant voltage calculations
void CurrentDivider::Calculations()
{
	setVoltage(0, 0.0);
	setVoltage(1, dc1.getCurrent()*(r1.getResistance() * r2.getResistance())/(r1.getResistance() + r2.getResistance()));
}
//current divider info printer
void CurrentDivider::CDivInfo(ofstream& outfile)
{
	outfile << endl << "------------------------------------------------" << endl;
	outfile << "Data for Electric Network # " << getNetworkIndex() << ":" << endl;
	outfile << "Network # " << getNetworkIndex() << " is a Current Divider." << endl;
	networkInfo(outfile);
	outfile << "At present, there are " << dc1.getNumComps() << " components in existence." << endl;
	dc1.DCCInfo(outfile);
	r1.ResistorIInfo(outfile);
	r2.ResistorIInfo(outfile);
}


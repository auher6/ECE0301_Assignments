#include <iostream>
#include <fstream>

#include "Component.h"

using namespace std;
 
int Component::numComps = 0;

//constructor
Component::Component()
{
	compIndex = numComps;
	numComps++;
	nodeA = nullptr;
	nodeB = nullptr;
}

//accessors
int Component::getNumComps() const
{
	return numComps;
}
int Component::getCompIndex() const
{
	return compIndex;
}

//mutators
void Component::setNodeAP(Node* point)
{
	nodeA = point;
}
void Component::setNodeBP(Node* point)
{
	nodeB = point;
}

//member functions
//for return the index of a node
int Component::nodeAIndex()
{
	return nodeA -> getNumIndex();
}
int Component::nodeBIndex()
{
	return nodeB -> getNumIndex();
}
//component info printer
void Component::compVInfo(ofstream& outfile)
{
	outfile << "Component # " << compIndex << " is connected between node " << nodeAIndex() << " and node " << nodeBIndex() << "." << endl;
	//depending on voltage positivity
	if(termVoltage() >= 0)
	{
		outfile << "The Voltage across Component # " << compIndex << " = " << termVoltage() << " Volts,\nwith the negative terminal at node " << nodeAIndex() << "." << endl;
	}
	else
	{
		outfile << "The Voltage across Component # " << compIndex << " = " << termVoltage() *-1 << " Volts,\nwith the negative terminal at node " << nodeBIndex() << "." << endl;
	}
}
//same as previous but for current div
void Component::compIInfo(ofstream& outfile)
{
	outfile << "Component # " << compIndex << " is connected between node " << nodeBIndex() << " and node " << nodeAIndex() << "." << endl;
	if(termVoltage() >= 0)
	{
		outfile << "The Voltage across Component # " << compIndex << " = " << termVoltage() << " Volts,\nwith the negative terminal at node " << nodeAIndex() << "." << endl;
	}
	else
	{
		outfile << "The Voltage across Component # " << compIndex << " = " << termVoltage() *-1 << " Volts,\nwith the negative terminal at node " << nodeBIndex() << "." << endl;
	}
}
//voltage calculator
double Component::termVoltage()
{
	double voltA = nodeA -> getNodeVoltage();
	double voltB = nodeB -> getNodeVoltage();
	return voltB - voltA;
}




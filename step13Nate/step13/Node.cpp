#include <iostream>
#include <fstream>

#include "Node.h"

using namespace std;

int Node::numNodes = 0;

//accessor
int Node::getNumNodes() const
{
   return numNodes;
}
int Node::getNumIndex() const
{
   return numIndex;
}
double Node::getNodeVoltage() const
{
	return nodeVoltage;
}
//Constructor
Node::Node()
{
	nodeVoltage = 0;
	numIndex = numNodes;
	numNodes++;
}
//Mutators
void Node::setNodeVoltage(double n)
{
   nodeVoltage = n;
}

//Member function
//prints voltage at node info
void Node::nodeInfo(ofstream& outfile) const
{
	outfile << "Voltage at node " << numIndex << " = " << nodeVoltage << "." << endl;
}

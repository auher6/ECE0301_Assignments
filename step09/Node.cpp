//Aidan Uher
//ICA 12
//Node implementation file

#include "Node.h"

using namespace std;

//Initialize nodeNum to 0
int Node::nodeNum = 0;

//Accessor function to return the number of nodes
int Node ::getNodeNum() const
{
	return nodeNum;
}
//Accessor function to return a node's index
int Node:: getNodeInd() const
{
	return nodeInd;
}
//Constrcutor that increments the number of nodes, sets the index, and deafults voltage to 0
Node::Node()
{
	nodeInd=nodeNum;
	nodeNum++;
	volt=0;
}
//Mutator function that takes a parameter and sets it equal to the voltage member variable
void Node::setVolt(double v)
{
	volt=v;
}
//Accessor function that returns the voltage
double Node::getVolt() const
{
	return volt;
}
//This function takes an ofstream passed by reference and displays a node's index and voltage
void Node::writeInfo(ofstream& output) const
{
	output<<"Voltage at node "<<getNodeInd()<<" = "<<getVolt()<<".\n";
}

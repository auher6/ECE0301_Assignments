//Aidan Uher
//ICA 12
//Network implementation file

#include "Network.h"
#include "Component.h"

using namespace std;

//Initialize static variables to 0
int Network::networkNum = 0;
int Network::totalNodes = 0;

/*Constructor that takes an int for the number of nodes in the network
Sets the network inex, increments the number of networks, dynamically allocates
memory for the node pointer, and increases the total nodes.*/
Network::Network(int n)
{
	netNodes=n;
	networkInd=networkNum;
	networkNum++;
	nodesPtr=new Node[netNodes];
	totalNodes+=netNodes;
}
//Destructor
Network::~Network()
{
	delete nodesPtr;
}
//Accessor function to get the index of a network
int Network::getNetIndex() const
{
	return networkInd;
}
//Accessor function to get the number of nodes in a network
int Network::getNodeNums() const
{
	return netNodes;
}
//Mutator function that sets a node of index n to a specific voltage v
void Network::setVoltage(int n, double v)
{
	nodesPtr[n].setVolt(v);
}
//This function takes an ofstream passed by reference and outputs network index, total number of networks,
//total number of nodes, the nodes in each network, and the voltage for each node
void Network::writeNetInfo(ofstream & output) const
{
	/*output<<"\n------------------------------------------------\n\n";
	output<<"Data for Electric Network # "<<getNetIndex()<<":\n";*/
	output<<"At present, there are "<<networkNum<<" Networks in existence.\n";
	output<<"At present, there are "<<getTotalNodes()<<" nodes in existence.\n";
	output<<"Network # "<<getNetIndex()<<" contains "<<getNodeNums()<<" nodes.\n";
	for(int i=0; i<getNodeNums(); i++)
	nodesPtr[i].writeInfo(output);
}
//Accessor function that returns the total nodes in existence
int Network::getTotalNodes()
{
	return totalNodes;
}
//This function sets the terminals for a network and its component.
//The first int parameter is used to set terminal A and the second for terminal B
void Network::setCompNodes(Component* compPtr, int a, int b)
{
	compPtr->setTermA(&nodesPtr[a]);
	compPtr->setTermB(&nodesPtr[b]);
}
//This function will return a pointer to a node by taking an int parameter
Node* Network::getNodePtr(int ind) const
{
	return &nodesPtr[ind];
}

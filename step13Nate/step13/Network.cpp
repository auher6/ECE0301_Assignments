#include <iostream>
#include <fstream>

#include "Network.h"

using namespace std;

int Network::numNetworks = 0;

//Constructors
Network::Network(int numNodes)
{
	nodesInNetwork = numNodes;
	networkIndex = numNetworks;
	numNetworks++;
	nodesArr = new Node[nodesInNetwork];
}
//destructor
Network::~Network()
{
	delete[] nodesArr;
}
//accessors
int Network::getNodesInNetwork() const
{
	return nodesInNetwork;
}
int Network::getNetworkIndex() const
{
	return networkIndex;
}
int Network::getTotalNodes() const
{
	int totNodes = nodesArr[0].getNumNodes();
	return totNodes;
}

//mutators
void Network::setVoltage(int el, double volt)
{
	nodesArr[el].setNodeVoltage(volt);
}

//member functions
//print function for network info
void Network::networkInfo(ofstream& outfile)
{
	
	outfile << "At present, there are " << numNetworks << " Networks in existence." << endl
	<< "At present, there are " << getTotalNodes() << " nodes in existence." << endl
	<< "Network # " << networkIndex << " contains " << nodesInNetwork << " nodes." << endl;
	for(int i = 0; i < nodesInNetwork; i++)
	{
		nodesArr[i].nodeInfo(outfile);
	}
}
//sets the nodes created to the nodes of the component imported
void Network::setCompNodes(Component* compPoint, int A, int B)
{
	Node* PointA = &nodesArr[A];
	Node* PointB = &nodesArr[B];
	compPoint -> setNodeAP(PointA);
	compPoint -> setNodeBP(PointB);
}


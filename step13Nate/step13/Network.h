#ifndef NETWORK_H
#define NETWORK_H

#include <iostream>
#include "Node.h"
#include "Component.h"

using namespace std;

class Network
{
	private:
		//variable to store number of networks created
		static int numNetworks;
		int networkIndex;
		int nodesInNetwork;
		Node* nodesArr;
	public: 
	//Constructors
		Network(int = 2);
	//Destructor
		~Network();
	//accessors
		int getNodesInNetwork() const;
		int getNetworkIndex() const;
		int getTotalNodes() const;
	//mutators
		void setVoltage(int, double);
	//member functions
		void networkInfo(ofstream&);
		void setCompNodes(Component*, int, int);
};
#endif


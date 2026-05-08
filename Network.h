//Aidan Uher
//ICA 12
//11/26/2023
//Node header

//Include guards
#ifndef NETWORK_H
#define NETWORK_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
#include "Node.h"
#include "Component.h"
class Component;
 
class Network
{
	private:
	//Represents the number of networks
		static int networkNum;
	//Reresents the index of a network
		int networkInd;
	//Represents the nodes in a network
		int netNodes;
	//Pointer to a node object
		Node* nodesPtr;
	//Represents the total number of nodes in existence
		static int totalNodes;
	public:
	//Explained in implementation file
		Network(int n=2);
		~Network();
		int getNetIndex() const;
		int getNodeNums() const;
		static int getTotalNodes();
		void setVoltage(int, double);
		void writeNetInfo(std::ofstream&) const;
		void setCompNodes(Component*, int, int);
		Node* getNodePtr(int) const;
};

#endif

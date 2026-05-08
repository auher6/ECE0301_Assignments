#ifndef NODE_H
#define NODE_H

#include <iostream>



using namespace std;

class Node
{
	private:
		static int numNodes;
		int numIndex;
		double nodeVoltage;
	public:
	//accessors
		int getNumNodes() const;
		int getNumIndex() const;
		double getNodeVoltage() const;
	//constructor
		Node();
	//mutators
		void setNodeVoltage(double);
	//member functions
		void nodeInfo(ofstream& outfile) const;
};
#endif



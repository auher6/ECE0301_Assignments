#ifndef COMPONENT_H
#define COMPONENT_H

#include <iostream>

#include "Node.h"


using namespace std;

class Component
{
	private:
		//number of components created total
		static int numComps;
		int compIndex;
		Node* nodeA;
		Node* nodeB;
	public:
	//constructors
		Component();
	//accessors
		int getNumComps() const;
		int getCompIndex() const;
	//mutators
		void setNodeAP(Node*);
		void setNodeBP(Node*);
	//member functions
		int nodeAIndex();
		int nodeBIndex();
		void compVInfo(ofstream&);
		void compIInfo(ofstream&);
		double termVoltage();
};
#endif


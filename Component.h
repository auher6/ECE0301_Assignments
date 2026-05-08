//Aidan Uher
//ICA12
//11/27/2023
//Two terminal header file

#ifndef COMPONENT_H
#define COMPONENT_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
#include "Network.h"

 
class Component
{
	private:
	//Represents the number of components
		static int compNum;
	//Represents the index of a specific component
		int compInd;
	//Two pointers to node objects for each terminal A and B
		Node* aPtr;
		Node* bPtr;
		
	public:
	//Explained in implementation file
		Component();
		static int getCompNum();
		int getCompInd() const;
		int setNodePtr() const;
		void setTermA(Node*);
		void setTermB(Node*);
		int getAInd() const;
		int getBInd() const;
		void writeCompInfo(std::ofstream&);
		double getTermVolt() const;
		
};

#endif

//Aidan Uher
//ICA12
//11/27/2023
//Two terminal header file

#ifndef TWOTERM_H
#define TWOTERM_H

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
		static int compNum;
		int compInd;
		Node* aPtr;
		Node* bPtr;
		
	public:
		Component();
		static int getCompNum();
		int getCompInd() const;
		int setNodePtr() const;
		void setTermA(Node*);
		void setTermB(Node*);
		int getAInd() const;
		int getBInd() const;
		
};

#endif

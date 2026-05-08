//Aidan Uher
//ICA 12
//11/26/2023
//Node header

//Include guards
#ifndef NODE_H
#define NODE_H

#include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 #include <iostream>
 
 
class Node
{
	private:
		//Represents the number of nodes
		static int nodeNum;
		//Represents the index of a specific node
		int nodeInd;
		//Represents the voltage of a specific node
		double volt;
	public:
		//Explained in implementation file
		int getNodeNum() const;
		int getNodeInd() const;
		Node();
		void setVolt(double);
		double getVolt() const;
		void writeInfo(std::ofstream&) const;
};

#endif

//Aidan Uher
//ICA 12
//Main file for the node testing
#include <iostream>
#include "Network.h"
#include "Node.h"
#include "Component.h"

using namespace std;

int main()
{
	//Create an ofstream and make it write to the correct file
		ofstream output;
		output.open("ECE 0301 - Electrical Network Reports.txt");
	//Introductory message
		output<<"ECE 0301 - Electrical Network Simulation\n";
	//Network declared here with 3 nodes
		Network net1(3);
	//Declare 3 component objects
		Component comp1;
		Component comp2;
		Component comp3;
	//Set the voltage of a specific index node
		net1.setVoltage(1,-5);
		net1.setVoltage(2, 1.25);
	//These function calls will set the terminals to nodes for each component. First int value=A, second=B
		net1.setCompNodes(&comp1, 0, 1);
		net1.setCompNodes(&comp2, 1, 2);
		net1.setCompNodes(&comp3, 2, 0);\
	//Display the info for the Network object
		net1.writeNetInfo(output);
	//Display the info for the three components declared
		comp1.writeCompInfo(output);
		comp2.writeCompInfo(output);
		comp3.writeCompInfo(output);
	
	 output.close();
	 return 0;
}

//Aidan Uher
//ICA 12
//STEP 9

/*#include <iostream>
#include "Network.cpp"
#include "Node.cpp"
#include "Component.cpp"
#include "DCVoltageSource.cpp"
#include "Resistor.cpp"*/

#include <iostream>
#include "Network.h"
#include "Node.h"
#include "Component.h"
#include "DCVoltageSource.h"
#include "Resistor.h"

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
	//Define a dc voltage source with voltage of 12V
		DCVoltageSource dc1;
		dc1.setSourceVolt(12);
	//Set the voltage source to in between nodes 0 and 1
		net1.setCompNodes(&dc1, 0, 1);
	//Declare a resistor object
		Resistor r1;
		r1.setR(200);
	//Set the resistor to in between nodes 1 and 2
		net1.setCompNodes(&r1, 1, 2);
	//Declare a resistor object
		Resistor r2;
		r2.setR(100);
	//Set the resistor to in between nodes 2 and 0
		net1.setCompNodes(&r2, 2, 0);
	//Set the voltage of a specific index node
		net1.setVoltage(1,dc1.getSourceVolt());
		net1.setVoltage(2,dc1.getSourceVolt()/3);
	//Calculate the current drawn from the voltage source and set it to the right value
		
		double drawnI=dc1.getTermVolt()/(r1.getR()+r2.getR());//FIX
		dc1.setVoltI(drawnI);
	//Display the info for the Network object
		net1.writeNetInfo(output);
	//Display the info for the DCVoltageSource object
		dc1.writeDCInfo(output);
	//Display the info for the two resistors
		r1.writeRInfo(output);
		r2.writeRInfo(output);
	
	 output.close();
	 return 0;
}


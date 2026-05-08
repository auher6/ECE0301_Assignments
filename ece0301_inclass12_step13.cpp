//Aidan Uher
//ICA 12
//STEP 13
#include <iostream>
/*#include "Network.h"
#include "Node.h"
#include "Component.h"
#include "DCVoltageSource.h"
#include "Resistor.h"
#include "VoltageDivider.h"
#include "CurrentDivider.h"
#include "DCCurrentSource.h"*/

#include "Node.cpp"
#include "Network.cpp"
#include "Component.cpp"
#include "DCVoltageSource.cpp"
#include "Resistor.cpp"
#include "VoltageDivider.cpp"
#include "CurrentDivider.cpp"
#include "DCCurrentSource.cpp"

using namespace std;

int main()
{	//Create an ifstream to read the input file
		ifstream input;
		input.open("ECE 0301 - Circuits to Simulate.txt");
	//Create an ofstream and make it write to the correct file
		ofstream output;
		output.open("ECE 0301 - Electrical Network Reports.txt");
	//Introductory message
		output<<"ECE 0301 - Electrical Network Simulation\n";
	//Create a do while that will run as long as there are lines to read
		string line;
		string vs, is, r1s, r2s;
		double v, i, r1, r2;
		while(getline(input,line))
		{
			//Validate that the first line indicates a voltage or current divider
			if(line!="Voltage Divider"&&line!="Current Divider")
			{
				output<<"ERROR! Invalid network type.";
			}
			//If the first line is voltage divider, display info
			else if(line=="Voltage Divider")
			{
				//Read in the voltage and two resistors
				getline(input,vs);
				getline(input,r1s);
				getline(input,r2s);
				//Convert the strings to doubles
				v=stod(vs);
				r1=stod(r1s);
				r2=stod(r2s);
				//Create an object that sets the values we just got
				VoltageDivider vd(v,r1,r2);
				//Display the info for a voltage divider
				vd.writeVoltDInfo(output);
			}
			//If the first line is current divider, display info
			else
			{
				//Read in the current and two resistors
				getline(input,is);
				getline(input,r1s);
				getline(input,r2s);
				//Convert the strings to doubles
				i=stod(is);
				r1=stod(r1s);
				r2=stod(r2s);
				//Create an object that sets the values we just got
				CurrentDivider id(i,r1,r2);
				//Display the info for a voltage divider
				id.writeIDInfo(output);
			}
			
		}

	 output.close();
	 return 0;
}

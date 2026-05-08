#include <iostream>
#include <fstream>
//include all .h files
#include "Component.h"
#include "Network.h"
#include "Node.h"
#include "DCVoltageSource.h"
#include "DCCurrentSource.h"
#include "Resistor.h"
#include "VoltageDivider.h"
#include "CurrentDivider.h"
using namespace std;

int main()
{
	//open read and write files
	ifstream inFile;
	inFile.open("ECE 0301 - Circuits to Simulate.txt");
	
	ofstream outFile;
	outFile.open("ECE 0301 - Electrical Network Reports.txt");
	
	//vars for reading from file	
	string line1;
	string reader;
	double var1, var2, var3;
	//intro statement
	outFile << "ECE 301 - Electrical Network Simulation\n";
	//reads line 1
	while (getline(inFile, line1))
    {
		//input file error checker
		if (line1 != "Voltage Divider" and line1 != "Current Divider")
		{
			cout << "ERROR! Invalid network type.";
			exit(1);
		}
		//read next three lines and assign to vars
		getline(inFile, reader);
		var1 = stod(reader);
		getline(inFile, reader);
		var2 = stod(reader);
		getline(inFile, reader);
		var3 = stod(reader);
		//if first line is v div create v div object and print v div info
		if (line1 == "Voltage Divider")
		{
			VoltageDivider net = VoltageDivider(var1, var2, var3);
			net.VDivInfo(outFile);
		}
		//if first line is I div create I div object and print I div info
		else
		{
			CurrentDivider net = CurrentDivider(var1, var2, var3);
			net.CDivInfo(outFile);
		}
		
	}
	inFile.close();
	outFile.close();
}

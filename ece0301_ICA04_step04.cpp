/* Aidan Uher
9/16/2023
ICA 04*/

#include <fstream>
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
	//Declare an input file object and read in the first line
	ifstream input;
	input.open("divider_wheatstone_circuits.txt");
	string divider;
	input>>divider;
	//Validate the first line
	if(!(divider=="Divider"||divider=="Wheatstone"))
	{
		cout<<"ERROR! Invalid header.\n";
		return -1;
	}

	//Read in variables from the text file
	int R1, R2;
	double Vs;
	input>>Vs;
	input>>R1;
	input>>R2;
	//Create an ouput object and output the read values
	ofstream output;
	output.open("divider_wheatstone_solutions.txt");
	/*output<<divider<<"\n";
	output<<Vs<<"\n";
	output<<R1<<"\n";
	output<<R2<<"\n";*/
	//output the introductory message, values, and calculations
	output<<"ECE 0301: Circuit Solver for Voltage Divider\nand Wheatstone bridge example circuits.\n";
	output<<"-----\nCircuit #1 (Voltage Divider)\n---\n";
	output<<"Source voltage: Vs = "<<Vs<<" Volts.\n";
	output<<"Resistor: R1 = "<<R1<<" Ohms.\n";
	output<<"Resistor: R2 = "<<R2<<" Ohms.\n\n";
	//Calculate loop current and resistor volatage if it is a divider
	if(divider=="Divider")
	{
	double lc=Vs/double(R1+R2);
	double R1V=Vs*(double(R1)/double(R1+R2));
	double R2V=Vs*(double(R2)/double(R1+R2));
	//Output loop current and resistor voltage
	output<<"Loop current: I = "<<lc<<" Amperes.\n";
	output<<"Resistor voltage: V1 = "<<R1V<<" Volts.\n";
	output<<"Resistor voltage: V2 = "<<R2V<<" Volts.\n";
	}
	//Close the file objects
	input.close();
	output.close();
	return 0;
}

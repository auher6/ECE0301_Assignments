/* Aidan Uher
9/16/2023
ICA 04*/

#include <fstream>
#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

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
	//Create an ouput object and output the read values
	ofstream output;
	output.open("divider_wheatstone_solutions.txt");


	if(divider=="Divider")
	{
	//Read in variables from the text file
	int R1, R2;
	double Vs;
	input>>Vs;
	input>>R1;
	input>>R2;


	//output the introductory message, values, and calculations
	output<<"ECE 0301: Circuit Solver for Voltage Divider\nand Wheatstone bridge example circuits.\n";
	output<<"-----\nCircuit #1 (Voltage Divider)\n---\n";

		output<<"Source voltage: Vs = "<<Vs<<" Volts.\n";
		output<<"Resistor: R1 = "<<R1<<" Ohms.\n";
		output<<"Resistor: R2 = "<<R2<<" Ohms.\n\n";
	//Calculate loop current and resistor volatage for a divider

		double lc=Vs/double(R1+R2);
		double R1V=Vs*(double(R1)/double(R1+R2));
		double R2V=Vs*(double(R2)/double(R1+R2));
		//Output loop current and resistor voltage
		output<<"Loop current: I = "<<lc<<" Amperes.\n";
		output<<"Resistor voltage: V1 = "<<R1V<<" Volts.\n";
		output<<"Resistor voltage: V2 = "<<R2V<<" Volts.\n";
	}
	//Wheatstone
	else
	{
		//output the introductory message, values, and calculations
		output<<"ECE 0301: Circuit Solver for Voltage Divider\nand Wheatstone bridge example circuits.\n";
		output<<"-----\nCircuit #1 (Wheatstone Bridge)\n---\n";
		double Vs, Is;
		int R1, R2, R3, R4, R5;
		//Read in values for source current and voltage and resistors
		input>>Vs;
		input>>Is;
		input>>R1;
		input>>R2;
		input>>R3;
		input>>R4;
		input>>R5;

		//Output these values
		output<<"Source voltage: Vs = "<<Vs<<" Volts.\n";
		output<<"Source current: Is = "<<Is<<" Amperes.\n";
		output<<"Resistor: R1 = "<<R1<<" Ohms.\n";
		output<<"Resistor: R2 = "<<R2<<" Ohms.\n";
		output<<"Resistor: R3 = "<<R3<<" Ohms.\n";
		output<<"Resistor: R4 = "<<R4<<" Ohms.\n";
		output<<"Resistor: R5 = "<<R5<<" Ohms.\n";
		
		//Validate so there is no unstable floating point division
		if(R2==0||R3==0)
		{
			cout<<"ERROR! Unstable floating-point division.";
			return -1;
		}
		if((pow(-10,-13)<(Vs-Is*R4)&&(Vs-Is*R4)<pow(10,-13))||(pow(-10,-13)<(Vs+Is*R5)&&(Vs+Is*R5)<pow(10,-13)))
		{
			cout<<"ERROR! Unstable floating-point division.";
			return -1;
		}	
		//Calculate voltage and current for resistors
		double a,b,c,d,e,f,w,x,y,z;
		a=1+float(R4)/float(R2);
		b=Vs-(Is*float(R4));
		c=1+float(R5)/float(R3);
		d=Vs+(Is*float(R5));
		e=float(R1)/float(R2);
		f=float(R1)/float(R3);
		w=(a+e)/b;
		x=f/b;
		y=e/d;
		z=(c+f)/d;

		double V3=(y-w)/(x*y-w*z);
		double V2=(1-x*V3)/w;
		double V1=e*V2+f*V3;
		double V4=Vs-V1-V2;
		double V5=Vs-V1-V3;
		double I1=V1/float(R1);
		double I2=V2/float(R2);
		double I3=V3/float(R3);
		double I4=V4/float(R4);
		double I5=V5/float(R5);
		
		//Output the calculated values
		output<<"\nResistor voltage: V1 = "<<V1<<" Volts.";
		output<<"\nResistor current: I1 = "<<I1<<" Amperes.";
		output<<"\nResistor voltage: V2 = "<<V2<<" Volts.";
		output<<"\nResistor current: I2 = "<<I2<<" Amperes.";
		output<<"\nResistor voltage: V3 = "<<V3<<" Volts.";
		output<<"\nResistor current: I3 = "<<I3<<" Amperes.";
		output<<"\nResistor voltage: V4 = "<<V4<<" Volts.";
		output<<"\nResistor current: I4 = "<<I4<<" Amperes.";
		output<<"\nResistor voltage: V5 = "<<V5<<" Volts.";
		output<<"\nResistor current: I5 = "<<I5<<" Amperes.";



	}
	//Close the file objects
	input.close();
	output.close();
	return 0;
}

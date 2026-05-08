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
	int n;
	input>>Vs;
	input>>R1;
	input>>R2;
	input>>n;


	//output the introductory message, values, and calculations
	output<<"ECE 0301: Circuit Solver for Voltage Divider\nand Wheatstone bridge example circuits.\n";
	output<<"-----\nCircuit #1 (Voltage Divider)\n";
	//Create a variable to increment R1 and R2
	int R1og=R1;
	int R2og=R2;
//These loops will run calculations n^2 times
for(int i=1;i<=n;i++)
{
	R1=R1og*i;
	for (int j=1; j<=n; j++)
	{
		R2=R2og*j;
		output<<"---\n";
		output<<"Source voltage: Vs = "<<Vs<<" Volts.\n";
		output<<"Resistor: R1 = "<<R1<<" Ohms.\n";
		output<<"Resistor: R2 = "<<R2<<" Ohms.\n\n";
	//Calculate loop current and resistor volatage for a divider
		double lc=Vs/double(R1+R2);
		double R1V=Vs*(double(R1)/double(R1+R2));
		double R2V=Vs*(double(R2)/double(R1+R2));
		//Output loop current and resistor voltage
		output<<"Loop current: I = "<<lc<<" Amperes.\n";
		output<<"Resistor voltage: V1 = "<<setw(6)<<R1V<<" Volts.\n";
		output<<"Resistor voltage: V2 = "<<R2V<<" Volts.\n";
	}
}
}
	//Wheatstone
	else
	{
		//output the introductory message, values, and calculations
		output<<"ECE 0301: Circuit Solver for Voltage Divider\nand Wheatstone bridge example circuits.\n";
		output<<"-----\nCircuit #1 (Wheatstone Bridge)";
		double Vs, Is;
		int R1, R2, R3, R4, R5;
		int n;
		//Read in values for source current and voltage and resistors
		input>>Vs;
		input>>Is;
		input>>R1;
		input>>R2;
		input>>R3;
		input>>R4;
		input>>R5;
		input>>n;
		//Declare a variable for incrementing
		double R1og = R1;
		double R2og = R2;
		double R3og = R3;
		double R4og = R4;
		double R5og = R5;
		//These loops will run the calculations n^5 times
for(int i=1; i<=n; i++)
{
	R1=R1og*i;
	for(int j=1; j<=n; j++)
	{
		R2=R2og*j;
		for(int k=1; k<=n; k++)
		{
			R3=R3og*k;
			for(int l=1; l<=n; l++)
			{
				R4=R4og*l;
				for(int m=1; m<=n; m++)
				{
					R5=R5og*m;
		//Output these values
		output<<"\n---\n";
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
		output<<"\nResistor voltage: V1 = "<<setw(6)<<V1<<" Volts.";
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
}
}
}
}



	}
	//Close the file objects
	input.close();
	output.close();
	return 0;
}

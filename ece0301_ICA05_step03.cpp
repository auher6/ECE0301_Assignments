/*Aidan Uher
9/19/23
ICA 05*/

#include <iostream>
#include <fstream>

using namespace std;

//Protoype
bool threeInpOr(bool, bool, bool);
void printTable (ofstream&,bool);
bool threeInpAnd(bool, bool, bool);

int main()
{
	//Create an object to print to file
	ofstream output;
	output.open("Bool_func_3var_CSOP_CPOS.txt");
	//Print introductory message to file
	output<<"ECE 0301: Boolean Functions of 3 Variables.\nRealization in Canonical Forms.\n";
	//Print the or table
	printTable(output, false);
	printTable(output, true);
	return 0;
}
//This function will take three booleans and return a boolean. Returns true if any of the inputs are true
bool threeInpOr(bool x, bool y, bool z)
{
	//Check if any are true
	if(x||y||z)
	return true;
	else
	return false;
}
//This function will output the truth table for an OR gate by taking in the output object
void printTable (ofstream& output, bool andOR)
{	
	if(!andOR)
	output<<"\nTruth table for OR gate.\n\n";
	else
	output<<"\nTruth table for AND gate.\n\n";
	//Header for the table
	output<<"X\ty\tz\tf(x,y,z)\n--------------------------------\n";
	int x, y ,z;
	for (int i=0; i<8; i++)
	{
		x=0;
		y=0; 
		z=0;
		//Test the index and assign proper value
		if(i>3)
		x=1;
		if(i==2||i==3||i==6||i==7)
		y=1;
		if(i==1||i==3||i==5||i==7)
		z=1;
		//Print AND or OR depending on the boolean
		if(!andOR)
		{
		output<<x<<"\t"<<y<<"\t"<<z<<"\t"<<threeInpOr(x,y,z)<<"\n";
		}
		else
		{
		output<<x<<"\t"<<y<<"\t"<<z<<"\t"<<threeInpAnd(x,y,z)<<"\n";
		}
		
	}
}
//This function will calculate a three input and gate by taking in three bools and outputting one
bool threeInpAnd(bool x, bool y, bool z)
{
	//Check if any are true
	if(x&y&z)
	return true;
	else
	return false;
}

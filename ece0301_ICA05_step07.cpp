/*Aidan Uher
9/19/23
ICA 05*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

//Protoype
bool threeInpOr(bool, bool, bool);
void printMinOrMaxTable (ofstream&,int,bool);
bool threeInpAnd(bool, bool, bool);
string minterm(int);
string maxterm(int);
bool maxterm(int, bool, bool, bool);
bool minterm(int, bool, bool, bool);

int main()
{
	//Create an object to print to file
	ofstream output;
	output.open("Bool_func_3var_CSOP_CPOS.txt");
	//Create an object to input from a file
	ifstream input;
	input.open("Bool_func_3var.txt");
	//Print the or table
	//printTable(output, false);
	//printTable(output, true);
	int userNum;
	input>>userNum;
	//Validate index number
	if(userNum<0||userNum>7)
	{
		cout<<"ERROR! Invalid midterm index.";
		return -1;
	}
	//Output the minterm
	//Print introductory message to file
	output<<"ECE 0301: Boolean Functions of 3 Variables.\nRealization in Canonical Forms.\n";
	string minT;
	minT=minterm(userNum);
	//Print a min table then a max
	printMinOrMaxTable(output,userNum,false);
	printMinOrMaxTable(output,userNum,true);
	string maxT;
	maxT=maxterm(userNum);

 
	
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
void printMinOrMaxTable (ofstream& output, int num, bool minOrMax)
{	
/*	if(!andOR)
	output<<"\nTruth table for OR gate.\n\n";
	else
	output<<"\nTruth table for AND gate.\n\n";*/
	//Calculate the values for the minterm num
	int x=0, y=0 ,z=0;
	int minx=0, miny=0, minz=0;
//If the bool represents a minterm
if(!minOrMax)
{
	//Determine the minterm and display it and its index
	string minT=minterm(num);
	output<<"\nm"<<num<<" = "<<minT<<"\n\n";
	output<<"Truth table for minterm "<<num<<".\n\n";
	if(num-4>=0)
	{
	minx=1;
	num-=4;
	}
	if(num-2>=0)
	{
		miny=1;
		num-=2;
	}
	if (num-1>=0)
	{
		minz=1;
		num-=1;
	}
	
	//Header for the table
	output<<"X\ty\tz\tf(x,y,z)\n--------------------------------\n";
	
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
		output<<x<<"\t"<<y<<"\t"<<z<<"\t";
		if (minx==x&&miny==y&&minz==z)
		output<<"1\n";
		else
		output<<"0\n";
		
		
	}
}
//If the bool represents a maxterm
else
{
	//Output the maxterm and the number
	string maxT=maxterm(num);
	output<<"\nM"<<num<<" = "<<maxT<<"\n\n";
	output<<"Truth table for maxterm "<<num<<".\n\n";
	if(num-4>=0)
	{
	minx=1;
	num-=4;
	}
	if(num-2>=0)
	{
		miny=1;
		num-=2;
	}
	if (num-1>=0)
	{
		minz=1;
		num-=1;
	}
	
	//Header for the table
	output<<"X\ty\tz\tf(x,y,z)\n--------------------------------\n";
	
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
		output<<x<<"\t"<<y<<"\t"<<z<<"\t";
		if (minx!=x||miny!=y||minz!=z)
		output<<"1\n";
		else
		output<<"0\n";
		
		
	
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
//This function will take an int as a parameter that represents the index of a minterm
//It will return a string that is the minterm
string minterm(int num)
{
		int x=0, y=0, z=0;
		string minterm;
		//Test the index and assign proper values for x y and z
		if(num>3)
		x=1;
		if(num==2||num==3||num==6||num==7)
		y=1;
		if(num==1||num==3||num==5||num==7)
		z=1;
		//Translate the values into a binary number
		int binaryNum=x*4+y*2+z*1;
		//Determine the minterm for each binary num
		if(binaryNum==0)
		minterm="x'y'z'";
		else if(binaryNum==1)
		minterm="x'y'z";
		else if(binaryNum==2)
		minterm="x'yz'";
		else if(binaryNum==3)
		minterm="x'yz";
		else if(binaryNum==4)
		minterm="xy'z'";
		else if(binaryNum==5)
		minterm="xy'z";
		else if(binaryNum==6)
		minterm="xyz'";
		else
		minterm="xyz";
		return minterm;
		
}
//This function will take an int as a parameter that represents the index of a maxterm
//It will return a string that is the maxterm
string maxterm(int num)
{
		int x=1, y=1, z=1;
		string maxterm;
		//Test the index and assign proper values for x y and z
		if(num>3)
		x=0;
		if(num==2||num==3||num==6||num==7)
		y=0;
		if(num==1||num==3||num==5||num==7)
		z=0;
		//Translate the values into a binary number
		int binaryNum=x*4+y*2+z*1;
		//Determine the minterm for each binary num
		if(binaryNum==0)
		maxterm="x' + y' + z'";
		else if(binaryNum==1)
		maxterm="x' + y' + z";
		else if(binaryNum==2)
		maxterm="x' + y + z'";
		else if(binaryNum==3)
		maxterm="x' + y + z";
		else if(binaryNum==4)
		maxterm="x + y' + z'";
		else if(binaryNum==5)
		maxterm="x + y' + z";
		else if(binaryNum==6)
		maxterm="x + y + z'";
		else
		maxterm="x + y + z";
		return maxterm;
		
}
//This function will take the index number and three bools correpsonding to x,y, and z and return the minterm's bool value 
bool minterm(int num, bool x, bool y, bool z)
{
	bool result=threeInpAnd(x, y, z);
	return result;
}
//This function will take the index number and three bools correpsonding to x,y, and z and return the maxterm's bool value 
bool maxterm(int num, bool x, bool y, bool z)
{
	bool result=threeInpOr(x, y, z);
	return result;
}

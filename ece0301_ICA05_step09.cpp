/*Aidan Uher
9/19/23
ICA 05*/

#include <iostream>
#include <fstream>
#include <string>
#include <cmath>

using namespace std;

//Protoype
bool threeInpOr(bool, bool, bool);
void printCsopTable (ofstream&,int);
bool threeInpAnd(bool, bool, bool);
string minterm(int);
string maxterm(int);
bool maxterm(int, bool, bool, bool);
bool minterm(int, bool, bool, bool);
string csop(int);
bool csop(int, bool, bool, bool);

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
	if(userNum<0||userNum>255)
	{
		cout<<"ERROR! Function index out of range.";
		return -1;
	}
	//Output the minterm
	//Print introductory message to file
	output<<"ECE 0301: Boolean Functions of 3 Variables.\nRealization in Canonical Forms.\n";

	
	output<<"\nCSOP: f"<<userNum<<" = "<<csop(userNum)<<"\n\n";
	printCsopTable(output,userNum);
	
	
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
void printCsopTable (ofstream& output, int num)
{	
int x=0, y=0, z=0;

	output<<"Truth table for CSOP form of function "<<num<<".\n";
	output<<"\nx\ty\tz\tf(x,y,z)\n--------------------------------\n";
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
		bool tOrF = csop(num, x ,y, z);
		if (tOrF)
		output<<"1\n";
		else
		output<<"0\n";
		
		
	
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

		//Test the index and assign proper values for x y and z
		if(num<=3)
		x=!x;
		if(num!=2&&num!=3&&num!=6&&num!=7)
		y=!y;
		if(num!=1&&num!=3&&num!=5&&num!=7)
		z=!z;

	bool result=threeInpAnd(x, y, z);
	return result;
}
//This function will take the index number and three bools correpsonding to x,y, and z and return the maxterm's bool value 
bool maxterm(int num, bool x, bool y, bool z)
{
	bool result=threeInpOr(x, y, z);
	return result;
}
//This function takes an int for the index and returns a CSOP
string csop(int num)
{
	//If the num is 0 print the sop as 0
	if (num==0)
	 return "0";
	//Validate to be between 0 and 255
	if(num<0||num>255)
	{
		cout<<"ERROR! Function index out of scope.";
		return NULL;
	}
	string csop;
	int a[7];
	//Determine the binary value of the int
	for(int i=7; num>0; i--)
	{

		a[i]=num%2;
		num=num/2;
		if (a[i]==1)
		{
		csop+=minterm(i);
		if (num!=0)
		csop+=" + ";
		}
	}
	return csop;
}
//Overloading function that takes three bool variables and an index int and returns a truth value
bool csop(int num, bool x, bool y, bool z)
{
	//Validate to be between 0 and 255
	if(num<0||num>255)
	{
		cout<<"ERROR! Function index out of scope.";
		return NULL;
	}
	bool result = false;
	string csop;
	int a[7];
	//Determine the binary value of the int
	for(int i=7; i>=0; i--)
	{

		a[i]=num%2;
		num=num/2;

	}
	for(int i=7; i>=0; i--)
	{

		if(a[i]*pow(2,i)==pow(2,i))
		{
		bool minBool=minterm(i,x,y,z);
		result=result||minBool;

		}
	}
	
	return result;
	
}

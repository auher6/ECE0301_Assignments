/*Aidan Uher
9/26/23
ECE 03
ICA 06*/

#include <iostream>
#include <fstream>
#include <cmath>
#include <string>
#include <iomanip>

using namespace std;


//Constant variable that defines the dimension of the matrices used
const int DIM = 5;
int dimension (ifstream&,double[][DIM],double[]);
void display (int, double[][DIM], double[], ofstream&);

int main(){
	//Create an output
	ofstream output;
	output.open("ECE0301_ICA06_Axeqb_solution.txt");
	//Create an input
	ifstream input;
	input.open("ECE0301_ICA06_Axeqb_problem.txt");
	double A [DIM][DIM];
	double b [DIM];
	int outDim = dimension(input, A, b);
	//Validation
	if(DIM!=outDim)
	{
		cout<<"ERROR! Dimension mismatch, N != DIM.";
		return -1;
	}
	//Display vectors a and b
	display(DIM, A, b, output);
	//Close output and input
	output.close();
	input.close();
}
//This function will take an if stream, 2d array, and one d array. It will fill the arrays and return a number of the dimension
int dimension (ifstream& input, double A[][DIM], double b[])
{
	int valid=1;
	string dim;
	string msg;
	getline(input, msg);
	getline(input,dim);
	valid=msg.compare("ECE 0301: Ax = b Problem");
	//Validation of first line
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	string dimNum=dim.substr(4,1);
	string nEquals=dim.substr(0,4);
	valid=nEquals.compare("N = ");
	//Validation of next line
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	int dimInt=stoi(dimNum);
	//Read in the A line
	string aString;
	getline(input, aString);
	//Validate A
	valid=aString.compare("A = ");
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	string aVal;
	//Assign the A array with the next lines in the code
	for(int i=0; i<DIM; i++)
	{
		for(int j=0; j<DIM; j++)
		{
		getline(input, aVal);
		A[i][j]=stod(aVal);
		}
	}
	//Read in b line
	string bString, blank;
	getline(input, bString);	
	valid=bString.compare("b = ");
	//Validate B
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	//Assign the next numbers to the b array
	for(int i=0; i<dimInt; i++)
	{
		string bVal;
		getline(input,bVal);
		b[i]=stod(bVal);
	}
	
	
	return dimInt;
}
//This function takes the dimension, a 2d array, a 1d array, and output to display the A and B matrices
void display(int N, double A[][DIM], double b[], ofstream& output)
{
	//Output intro message and dimension
	output<<"ECE 0301 – Matrix-Vector Computations,\nDeterminants and Cramer's Rule.";
	output<<"\n\nGlobal array dimension: DIM = "<<N;	
	output<<"\nInput file: N = "<<N;
	output<<"\n\nA =\n";
	//Output the A array with nested for loop
	for(int i=0; i<DIM; i++)
	{
		output<<"[ ";
		for (int j=0; j<DIM; j++)
		{
			output<<setw(10)<<A[i][j];
		}
		output<<" ]\n";
	}
	//Output the b array
	output<<"\nb =\n";
	for (int k=0; k<DIM; k++)
	{
		output<<"[ "<<setw(10)<<b[k]<<" ]\n";
	}
} 

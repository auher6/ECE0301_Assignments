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
const int DIM = 2;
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
	if(DIM!=outDim)
	{
		cout<<"ERROR! Dimension mismatch, N != DIM.";
		return -1;
	}
	display(DIM, A, b, output);
	
}
int dimension (ifstream& input, double A[][DIM], double b[])
{
	int valid=1;
	string dim;
	string msg;
	getline(input, msg);
	getline(input,dim);
	valid=msg.compare("ECE 0301: Ax = b Problem");
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	string dimNum=dim.substr(4,1);
	string nEquals=dim.substr(0,4);
	valid=nEquals.compare("N = ");
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	int dimInt=stoi(dimNum);
	string aString;
	getline(input, aString);
	valid=aString.compare("A = ");
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	for(int i=0; i<dimInt; i++)
	{
		for(int j=0; j<dimInt; j++)
		{
		double aVal;
		input>>aVal;
		A[i][j]=aVal;
		}
	}
	string B;
	getline(input, B);
	valid=B.compare("b = ");
	if(valid!=0)
	{
		cout<<"ERROR! Input file format error.";
		exit(-1);
	}
	for(int i=0; i<dimInt; i++)
	{
		double bVal;
		input>>bVal;
		b[i]=bVal;
	}
	
	
	return dimInt;
}
void display(int N, double A[][DIM], double b[], ofstream& output)
{
	//Output intro message and dimension
	output<<"ECE 0301 – Matrix-Vector Computations,\nDeterminants and Cramer's Rule.";
	output<<"\n\nGlobal array dimension: DIM = "<<N;	
	output<<"\nInput file: N = "<<N;
	output<<"A =\n";
	for(int i=0; i<N; i++)
	{
		output<<"[";
		for (int j=0; j<N; i++)
		{
			output<<setw(10)<<A[i][j];
		}
		output<<"]\n";
	}
	output<<"b =\n";
	for (int k=0; k<N; k++)
	{
		output<<"["<<setw(10)<<b[k]<<"]\n";
	}
} 

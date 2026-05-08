/*9/26/23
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
void display (int, double[][DIM], double[], ofstream&, double x[]);
void matMult (double A[][DIM], double x[], double ax[]);
void partialDisp(double A[][DIM], int, ofstream&);
void matCopy (double A[][DIM], double Acopy[][DIM], int, int, int);
double determ (int, double A[][DIM]);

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
	//int i=1, j=2, n=4;
	//partialDisp(A,1,output);
	//double Acopy[DIM][DIM];
	//matCopy(A, Acopy, i, j, n);
	partialDisp(A,DIM,output);
	//partialDisp(Acopy,DIM-1,output);
	output<<"det(A) = "<<determ(DIM,A);
	//double x[DIM];
	//string xVal;
	/*for(int i=0; i<DIM; i++)
	{
		cin>>x[i];
	}
	double ax[DIM];
	matMult(A,x,ax);
	Display vectors a and b
	display(DIM, A, b, output, x);*/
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
		cout<<"ERROR! A Input file format error.";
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
		cout<<"ERROR! b Input file format error.";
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
void display(int N, double A[][DIM], double b[], ofstream& output, double x[])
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
	//Output the form A*x=b
	output<<"\nA * x = b\n";
	for(int i=0; i<DIM; i++)
	{
		output<<"[ ";
		for (int j=0; j<DIM; j++)
		{
			output<<setw(10)<<A[i][j];
		}
		output<<" ] ";
		if(i==0)
		output<<"*";
		else
		output<<" ";
		output<<" [ ";
		output<<setw(10)<<x[i];
		output<<" ] ";
		if(i==0)
		output<<"=";
		else
		output<<" ";
		output<<" [ ";
		output<<setw(10)<<b[i]<<" ]\n";
		
	}
} 
//Matrix multiplication given the three arrays
void matMult (double A[][DIM], double x[], double ax[])
{
	for(int i=0; i<DIM; i++)
	{
		for(int j=0; j<DIM; j++)
		{
			ax[i]+=(x[j]*A[i][j]);
		}
	}
}
//This function will output only the first n rows of the array passed in
void partialDisp(double A[][DIM], int n, ofstream& output)
{
	for(int i=0; i<n; i++)
	{
		output<<"[ ";
		for(int j=0; j<n; j++)
		{
			output<<setw(10)<<A[i][j];
		}
		output<<" ]\n";
	}
}
//This function will copy the top left of one 2d function to another
void matCopy (double A[][DIM], double Acopy[][DIM], int i, int j, int n)
{
	int copyRow, copyColumn;
	for(int h=0; h<n; h++)
	{
		//If the row is the one chosen to be omitted
		if(h!=i){
		for(int k=0; k<n; k++)
		{
			//If the column is the one chosen to be omitted
			if(k!=j)
			{
				if(h>i)
				copyRow=h-1;
				else 
				copyRow=h;
				if(k>j)
				copyColumn=k-1;
				else
				copyColumn=k;
				Acopy[copyRow][copyColumn]=A[h][k];
			}
		}
		}
	}
}
//This function will calculate dterminants
double determ(int n, double A[][DIM])
{
	//If it is a 1x1, return the element as the determinant
	if(n==1)
	return A[0][0];
	int d=0, val;
	double subMat [DIM][DIM];
	//Run trough determinant calculations for the row 0
	for(int i=0; i<DIM; i++)
	{
	matCopy(A, subMat, 0, i, n);
	//val=determ(n-1,subMat);
	//val=val*(pow(-1,i)*A[0][i]);
	d+=A[0][i]*pow(-1,i)*determ(n-1,subMat);
	}
	return d;
	
}

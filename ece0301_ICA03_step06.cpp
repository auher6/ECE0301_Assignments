/*Aidan Uher
9/12/2023
ICA 03*/

#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using namespace std;

int main(){
	//Display an introductory statement
	cout<< "ECE 0301 - Vectors in R2 and Complex Numbers\n";
	cout<< "Please enter two numbers, separated by a space,\nthat will represent a vector or a complex number.\n\n";
	//Create two double variables and a pi variable and read in the numbers
	double num1, num2;
	const double pi=3.14159;
	cin>>num1;
	cin>>num2;
	//Display the two numbers with three decimal places
	cout<<"You enetered "<<setprecision(3)<<fixed<<num1<<" and "<<setprecision(3)<<fixed<<num2<<".\n\n";
	//Ask the user if they want to use cartesian or polar coordinates and read in
	cout<<"Are these numbers in Cartesian (C) or polar (p) coordinates?\nPlease enter a single character as your choice.\n";
	string numType;
	cin>>numType;
	//If the user does not enter a valid letter
	if(!(numType=="c"||numType=="C"||numType=="p"||numType=="P"))
	{
		//Print an error and exit the program
		cout<<"ERROR! Invalid selection, exiting.";
		return -1;
	}
	//If the user enters polar coordiantes
	if(numType=="p"||numType=="P")
	{
		cout<<"You entered polar coordinates.\n";
		//Validate R to be non negative and theta to be be between pi and negative pi
		if(num1<0||num2<-pi||num2>pi)
		{
		cout<<"ERROR! Invalid polar coordinates, exiting.";
		return -1;
		}
		//Create new cartesian variables and calculate their values
		double x, y;
		x=num1*cos(num2);
		y=num1*sin(num2);
		//Display the new coordinates
		cout<<"The equivalent Cartesian coordinates are:\n";
		cout<<"x = "<<setprecision(3)<<fixed<<x<<", y = "<<setprecision(3)<<fixed<<y<<"\n\n";
	}
	//If the user enters cartesian coordinates
	else
	{
		//Create new variables and calculate R
		double R, theta;
		R=sqrt((pow(num1,2)+pow(num2,2)));
		//Calculate theta depending on x value
		//X>=0
		if(num1>=0)
		{
			theta = atan(num2/num1);
		}
		//X<0,y>=0
		else if(num2>=0)
		{
			theta=atan(num2/num1)+ pi;
		}
		//x<0,y<0
		else
			theta=atan(num2/num1)-pi;
		
		//Display the new coordinates
		cout<<"You entered Cartesian coordinates.\nThe equivalent polar coordinates are:\n";
		cout<<"R = "<<setprecision(3)<<fixed<<R<<", theta = "<<setprecision(3)<<fixed<<theta<<"\n";
	}
		//Ask the user for two new numbers
		cout<<"Please enter another pair of numbers, separated by a\nspace, to represent a second vector or complex number.\n";
		//RUN THE PREVIOUS CODE AGAIN
			cin>>num1;
	cin>>num2;
	//Display the two numbers with three decimal places
	cout<<"You enetered "<<setprecision(3)<<fixed<<num1<<" and "<<setprecision(3)<<fixed<<num2<<".\n\n";
	//Ask the user if they want to use cartesian or polar coordinates and read in
	cout<<"Are these numbers in Cartesian (C) or polar (p) coordinates?\nPlease enter a single character as your choice.\n";
	cin>>numType;
	//If the user does not enter a valid letter
	if(!(numType=="c"||numType=="C"||numType=="p"||numType=="P"))
	{
		//Print an error and exit the program
		cout<<"ERROR! Invalid selection, exiting.";
		return -1;
	}
	//If the user enters polar coordiantes
	if(numType=="p"||numType=="P")
	{
		cout<<"You entered polar coordinates.\n";
		//Validate R to be non negative and theta to be be between pi and negative pi
		if(num1<0||num2<-pi||num2>pi)
		{
		cout<<"ERROR! Invalid polar coordinates, exiting.";
		return -1;
		}
		//Create new cartesian variables and calculate their values
		double x, y;
		x=num1*cos(num2);
		y=num1*sin(num2);
		//Display the new coordinates
		cout<<"The equivalent Cartesian coordinates are:\n";
		cout<<"x = "<<setprecision(3)<<fixed<<x<<", y = "<<setprecision(3)<<fixed<<y<<"\n\n";
	}
	//If the user enters cartesian coordinates
	else
	{
		//Create new variables and calculate R
		double R, theta;
		R=sqrt((pow(num1,2)+pow(num2,2)));
		//Calculate theta depending on x value
		//X>=0
		if(num1>=0)
		{
			theta = atan(num2/num1);
		}
		//X<0,y>=0
		else if(num2>=0)
		{
			theta=atan(num2/num1)+ pi;
		}
		//x<0,y<0
		else
			theta=atan(num2/num1)-pi;
		//Display the new coordinates
		cout<<"You entered Cartesian coordinates.\nThe equivalent polar coordinates are:\n";
		cout<<"R = "<<setprecision(3)<<fixed<<R<<", theta = "<<setprecision(3)<<fixed<<theta<<"\n";
		
	}
return 0;
}

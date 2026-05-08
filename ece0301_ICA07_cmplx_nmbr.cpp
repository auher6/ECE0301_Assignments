// This program demonstrates a simple class.
#include <iostream>
#include <cmath>
using namespace std;

//Imag class declaration
class Imag
{
	private:
		double real;
		double imaginary;
	public:
		void setReal(double);
		void setImaginary(double);
		double getReal();
		double getImaginary();
		double getMagnitude();
		double getAngle();
};


//*************************************************
//setReal sets the variable real to the user's variable
void Imag::setReal(double r)
{
	real=r;
}

//*************************************************
//setImaginary sets the variable imaginary to the user's variable
void Imag::setImaginary(double i)
{
	imaginary=i;
}

//*************************************************
//getReal returns real as a variable
double Imag::getReal()
{
	return real;
}
//**************************************************
//getImaginary returns imaginary
double Imag::getImaginary()
{
	return imaginary;
}
//**************************************************
//getAngle will calculate and return the angle for a complex number
double Imag::getAngle()
{
	double angle=atan2(imaginary,real);
	return angle;
}
//**************************************************
//getMagnitude will calculate and return the magnitude for a complex number
double Imag::getMagnitude()
{
	
	double magnitude=sqrt(pow(real,2)+pow(imaginary,2));
	return magnitude;
}
//*****************************************************
// Function main                                      *
//*****************************************************

int main()
{

   
   //Read in the real part from the user, object declared
	int real, imaginary;
	Imag solve;
	cout<<"This program will calculate the magnitude and phase\n angle of a complex number.";
	cout<<"\n\nWhat is the real part? ";
	cin>>real;
	
   //Read in the imaginary part
	cout<<"What is the imaginary part? ";
	cin>>imaginary;
	
   //Set these values using functions
	solve.setReal(real);
	solve.setImaginary(imaginary);
	
   //Output information on the numbers using accessor functions
	cout<<"Here are the data on complex number z:\n";
	cout<<"Real part: "<<solve.getReal()<<"\n";
	cout<<"Imaginary part: "<<solve.getImaginary()<<"\n";
	cout<<"Magnitude: "<<solve.getMagnitude()<<"\n";
	cout<<"Phase angle (radians): "<<solve.getAngle();
	
   return 0;
}

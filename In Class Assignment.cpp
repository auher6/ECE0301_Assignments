/*Aidan Uher
8/31/2023
ECE0301 ICA 1*/

#include <iostream>
using namespace std;

int main()
{
	//Display introductory message
	cout<<"ECE 0301 DC Resistive Circuit Simulation\nModeled after www.falstad.com/circuit/\nCircuits -> Basics -> Ohm's Law";
	//Declare voltages and resistances
	double voltage=5, resistance1=100, resistance2=1000;
	//Display voltage and resistance
	cout<<"Vs = "<<voltage<<" Volts";
	cout<<"R1 = "<<resistance1<<" Ohms";
	cout<<"R2 = "<<resistance2<<" Ohms";
	//Calculate the currents and powers
	double current1=voltage/resistance1;
	double current2=voltage/resistance2;
	double power1=voltage*voltage/resistance1;
	double power2=voltage*voltage/resistance2;
	
}

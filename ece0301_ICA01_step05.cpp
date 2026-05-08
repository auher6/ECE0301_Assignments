/*Aidan Uher
8/31/2023
ECE0301 ICA 1*/

#include <iostream>
using namespace std;

int main()
{
		//Display introductory message
	cout<<"ECE 0301 DC Resistive Circuit Simulation\nModeled after www.falstad.com/circuit/\nCircuits -> Basics -> Ohm's Law\n";
		//Declare voltages and resistances
	double voltage=5, resistance1=100, resistance2=1000;
		//Display voltage and resistance
	cout<<"Vs = "<<voltage<<" Volts\n";
	cout<<"R1 = "<<resistance1<<" Ohms\n";
	cout<<"R2 = "<<resistance2<<" Ohms\n";
		//Calculate the currents and powers
	double current1=voltage/resistance1;
	double current2=voltage/resistance2;
	double power1=voltage*voltage/resistance1;
	double power2=voltage*voltage/resistance2;
		//Display currents and powers
	cout<<"I1 = "<<current1<<" Amperes\n";
	cout<<"P1 = "<<power1<<" Watts\n";
	cout<<"I2 = "<<current2<<" Amperes\n";
	cout<<"P2 = "<<power2<<" Watts\n";
		//Calculate energy for certain periods of time
	double totalPower= power1+power2;
	double energySecond= totalPower;
	double energyHour= energySecond*60*60;
	double energyDay= energyHour*24;
	double energyYear= energyDay*365;
		//Display the energy amounts
	cout<<"Energy supplied in one second = "<<energySecond<<" Joules\n";
	cout<<"Energy supplied in one hour = "<<energyHour<<" Joules\n";
	cout<<"Energy supplied in one day = "<<energyDay<<" Joules\n";
	cout<<"Energy supplied in one year = "<<energyYear<<" Joules\n";
		//Create variables for  electricty costs
	const double electricityCost=.1;
	double secondCost=electricityCost*energySecond/1000/3600;
	double hourCost=electricityCost*energyHour/1000/3600;
	double dayCost=electricityCost*energyDay/1000/3600;
	double yearCost=electricityCost*energyYear/1000/3600;
		//Display all of the costs
	cout<<"Cost of supplying energy for one second at $0.10/kWh = $"<<secondCost<<"\n";
	cout<<"Cost of supplying energy for one hour at $0.10/kWh = $"<<hourCost<<"\n";
	cout<<"Cost of supplying energy for one day at $0.10/kWh = $"<<dayCost<<"\n";
	cout<<"Cost of supplying energy for one year at $0.10/kWh = $"<<yearCost<<"\n";
	
	
	
}

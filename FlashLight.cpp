//Aidan Uher
//Flashlight ICA 07
//10/10/2023
#include <iostream>
#include <cmath>
#include "FlashLight.h"

using namespace std;

//*************************************
//Constructor
FlashLight::FlashLight()
{
	V=3.0;
	R=100;
	state=false;
}
//*********************************
//setV will take a double parameter and store it to the variable V
void FlashLight::setV(double volt)
{
	V=volt;
}

//**************************************
//setR will take a double parameter and store it to the variale R
void FlashLight::setR(double resistance)
{
	R=resistance;
}

//***************************************
//setState will take a bool parameter and set the variable state to the complement
void FlashLight::setState(bool s)
{
	state=!s;
}

//*******************************************
//getV will return the value for variable V
double FlashLight::getV()
{
	return V;
}

//*********************************************
//getR will return the value for variable R
double FlashLight::getR()
{
	return R;
}

//**********************************************
//getState will return the value for bool state
bool FlashLight::getState()
{
	return state;
}

//*******************************************
//getCurrent will calculate and return the current through the bulb
double FlashLight::getCurrent()
{
	return V/R;
}

//*****************************************
//getPower will calculate and return power dissipated into the bulb
double FlashLight::getPower()
{
	return pow(V,2)/R;
}

//******************************************
//display will print out the information 
void FlashLight::display()
{
	cout<<"Here are the data on the Flashlight:\n";
	cout<<"The battery voltage is "<<getV()<<" Volts.\n";
	cout<<"The bulb resistance is "<<getR()<<" Ohms.\n";
	if(getState())
	{
		cout<<"The switch is closed.\nThe Flashlight is on.\n";
		cout<<"The bulb current is "<<getCurrent()<<" Amperes.\n";
		cout<<"The bulb power is "<<getPower()<<" Watts.\n";
	}
	else
	{
		
		cout<<"The switch is open.\nThe Flashlight is off.\n";
		cout<<"The bulb current is 0 Amperes.\n";
		cout<<"The bulb power is 0 Watts.\n";
	}

}

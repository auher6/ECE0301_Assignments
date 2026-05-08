//Aidan Uher
//Flashlight ICA 07
//10/10/2023
#include <iostream>
#include <cmath>
#include "FlashLight.h"

using namespace std;


int main()
{
	//Create an object
		FlashLight obj;
		int choice=0;
		
	//Display the information for default constructor
		obj.display();
		
	//While the user does not exit
	while(choice!=4)
	{

		//Display the menu
		cout<<"What would you like to do with the flashlight?\n";
		cout<<"(1) Change the battery voltage\n";
		cout<<"(2) Change the bulb resistance\n";
		cout<<"(3) Toggle the switch state\n";
		cout<<"(4) Exit program\n";
		cout<<"Your selection?\n";

		double volt, res;
		cin>>choice;
		//Dependening on user input, run the appropriate function
		switch (choice)
		{
			//Battery voltage
			case 1:
			{
				cout<<"\nEnter the new battery voltage:";
				cin>>volt;
				obj.setV(volt);
				break;
			}
			//Bulb resistance
			case 2:
			{
				cout<<"\nEnter the new bulb resistance:";
				cin>>res;
				obj.setR(res);
				break;
			}
			//Toggle light state
			case 3:
			{
				obj.setState(obj.getState());
				break;
			}

		}
			//Display the info again
			if(choice!=4)
			obj.display();
	}
	return 0;
}

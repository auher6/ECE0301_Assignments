//Aidan Uher
//NOT gate ICA 07
//10/10/2023

#include <iostream>
#include <string>

using namespace std;

class Not
{
	private:
		string text;
		bool logic;
	public:
		void setText(string);
		void setLogic(bool);
		string getText();
		bool getLogic();
		string getNotText();
		bool getNotLogic();
};

//*********************************************
//setText will set the text string to the value from main
void Not::setText(string s)
{
	text=s;
}

//***************************************************
//setLogic will set the bool logic to the value from main
void Not::setLogic(bool b)
{
	logic=b;
}

//***************************************************
//getText will return the variable text
string Not::getText()
{
	return text;
}

//************************************************
//getLogic will return the variable logic
bool Not::getLogic()
{
	return logic;
}

//***********************************************
//getNotText will return the variable text with not appended to it
string Not::getNotText()
{
	return text+"_not";
}

//***********************************************
//getNotLogic will return the opposite of bool variable logic
bool Not::getNotLogic()
{
	return !logic;
}

//Main
int main()
{
	//Create an object
		Not gate;
		string label;
		bool val;
		
	//Output the muser message and get the values needed
		cout<<"This program will simulate a not gate.\n";
		cout<<"What is the label for the gate input? ";
		cin>>label;
		cout<<"What is the logic value at the input (0/1)? ";
		cin>>val;
		
	//Set the variables to our inputs
		gate.setText(label);
		gate.setLogic(val);
		
	//Output the info report using accessor functions
		cout<<"Here are the data on the not gate:\n";
		cout<<"Input label: "<<gate.getText()<<"\n";
		cout<<"Output label: "<<gate.getNotText()<<"\n";
		cout<<"Logic value at input: "<<gate.getLogic()<<"\n";
		cout<<"Logic value at output: "<<gate.getNotLogic();
	
	return 0;
}

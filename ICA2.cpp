//Aidan Uher
//9/7/2023
//ICA 2

#include <iostream>
#include <string>

using namespace std;

int main(){
//Print an introductory message
	cout<<"ECE 0301 Propositional Logic Example\n";
//Initialize the three variables for the propositions
	string p1="P1: Pigs can fly.";
	string p2="P2: Earth is flat.";
	string p3="P3: The moon is cheese.";
//Initialize the three bool variables
	bool bool1, bool2, bool3;
//Get user input for the bool values
	cout<<"Enter P1 truth value: ";
	cin>>bool1;
	cout<<"Enter P2 truth value: ";
	cin>>bool2;
	cout<<"Enter P3 truth value: ";
	cin>>bool3;	
//Display what the user chose
	cout<<"You entered P1 = "<<boolalpha<<bool1<<", P2 = "<<boolalpha<<bool2<<
	", P3 = "<<boolalpha<<bool3<<".\n";
//Declare a new bool and determine its value based on a compound proposition
	bool bool4=0;
	if(bool1==1&&bool2==0&&bool3==1)
	{
		bool4=1;
	}
//Create a truth table for all of the propositions
	cout<<"Truth Table:\n";
	cout<<"Proposition\tTruthValue\n";
	cout<<"-----------\t-----------\n";
	cout<<"P1\t\t"<<boolalpha<<bool1<<"\n";
	cout<<"P2\t\t"<<boolalpha<<bool2<<"\n";
	cout<<"P3\t\t"<<boolalpha<<bool3<<"\n";
	cout<<"P4\t\t"<<boolalpha<<bool4<<"\n";	
//Create a new bool and determine its value for proposition 5
	bool bool5=0;
	if(bool1==0||bool2==1||bool3==1)
	{
		bool5=1;
	}
	cout<<"P5\t\t"<<boolalpha<<bool5<<"\n";
	
	

	return 0;
}

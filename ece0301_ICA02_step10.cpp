//Aidan Uher
//9/7/2023
//ICA 2

#include <iostream>
#include <string>

using namespace std;

int main(){
//Print an introductory message
	cout<<"ECE 0301 Propositional Logic Example\n\n";
//Initialize the three variables for the propositions and display them
	string p1="P1: Pigs can fly.";
	string p2="P2: Earth is flat.";
	string p3="P3: The moon is cheese.";
	cout<<p1<<"\n";
	cout<<p2<<"\n";
	cout<<p3<<"\n\n";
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
	cout<<"\nYou entered: P1 = "<<boolalpha<<bool1<<", P2 = "<<boolalpha<<bool2<<
	", P3 = "<<boolalpha<<bool3<<".\n\n";
//Declare a new bool and determine its value based on a compound proposition
	bool bool4=0;
	if(bool1==1&&bool2==0&&bool3==1)
	{
		bool4=1;
	}
//Create a truth table for all of the propositions
	cout<<"Truth Table:\n";
	cout<<"Proposition\tTruth Value\n";
	cout<<"-----------\t-----------\n";
	cout<<"P1\t\t"<<boolalpha<<bool1<<"\n";
	cout<<"P2\t\t"<<boolalpha<<bool2<<"\n";
	cout<<"P3\t\t"<<boolalpha<<bool3<<"\n";
	cout<<"P4\t\t"<<boolalpha<<bool4<<"\n";	
//Create a new bool and determine and display its value for proposition 5
	bool bool5=0;
	if(bool1==0||bool2==1||bool3==1)
	{
		bool5=1;
	}
	cout<<"P5\t\t"<<boolalpha<<bool5<<"\n";
//Create a new bool and determine and display its value for proposition 6
	bool bool6=0;
	if(bool1+bool2+bool3==1)
	{
		bool6=1;
	}
	cout<<"P6\t\t"<<boolalpha<<bool6<<"\n";	
//Create a new bool and determine and display its value for proposition 7
	bool bool7=0;
	if(bool1+bool2+bool3==0)
	{
		bool7=1;
	}
	cout<<"P7\t\t"<<boolalpha<<bool7<<"\n";
//Create a new bool and determine and display its value for proposition 8
	bool bool8=0;
	if(bool1+bool2+bool3>=2)
	{
		bool8=1;
	}
	cout<<"P8\t\t"<<boolalpha<<bool8<<"\n";
//Create a new bool and determine and display its value for proposition 9
	bool bool9=0;
	if(bool1==0&&(bool2+bool3==1))
	{
		bool9=1;
	}
	cout<<"P9\t\t"<<boolalpha<<bool9<<"\n";
	

	return 0;
}

/*Aidan Uher
 ICA 9
 10/16/2023*/
 
 //Headers
 #include "SortableArray.h"
 #include "SortableArray.cpp"

 #include <fstream>
 
using namespace std;

//Prototype
SortableArray readFile(ifstream&);
 
 int main()
 {
		
	//Create an object and set it to input values
		SortableArray obj(256);
		obj.randFill();
	//Open an output file
		ofstream output;
		output.open("ece0301_merge_sort_results.txt");
	
	//Print the array
		obj.writeArr(output,false);
		
	//Complete merge function call
		obj.completeMerge();
		
	//Print the sorted array
		obj.writeArr(output,true);
		
	//CLose the input and output
		output.close(); 
		
		
 }

//Create a function that will read in a file, validate it, and store these values in a new object
SortableArray readFile(ifstream& input)
{
	//Variables
		string len, val;
		double arrVal;
		getline(input,len);
	//Validate the format of the input value
		string len1=len.substr(0,9);
		if((len1.compare("LENGTH = "))!=0)
		{
			cout<<"ERROR! Invalid input file header.";
			exit(EXIT_FAILURE);
		}
	//Get the length from the first line
		int stringLen=len.length();
		string len2=len.substr(9,stringLen+1);
		int num;
		num=stoi(len2);
	//Create an object
		SortableArray returnArr(num);
	//Assign the array the values read in through a loop
		for(int i=0; i<num; i++)
		{
			getline(input, val);
			arrVal=stod(val);
			*(returnArr.getStart()+i)=arrVal;
		}
	//Return the object
		return returnArr;
}

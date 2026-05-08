/*Aidan Uher
 ICA 9
 10/16/2023*/
 
 //Headers
 #include <iostream>
 #include <fstream>
 #include <string>
 #include <cmath>
 
 using namespace std;
 
 class SortableArray
 {
	 private:
		//Class variables
		double* start;
		unsigned int elem;
	public:
	//Constructor
		SortableArray()
		{
			elem=10;
			start=new double[10];
			zeroFill();
		}
	//Constructor with array size specified
		SortableArray(unsigned int n)
		{
			elem = n;
			start=new double[elem];
			zeroFill();
		}
	//Destructor
		~SortableArray()
		{
			delete start;
		}
	//Get the pointer
		double* getStart()
		{
			return start;
		}
	//Get the number of elements
		int getElem()
		{
			return elem;
		}
	//Fill the array with zeros
		void zeroFill()
		{
			for(unsigned int i=0; i<elem; i++)
			{
				start[i]=0;
			}
		}
	//This function will write a header and array by passing in an ofstream object
		void writeArr(ofstream &output, bool sorted)
		{
			if(!sorted)
			{
				output<<"ECE 0301 - Sorting Arrays\n";
				output<<"Unsorted Array:\n";
			}
			else
			{
				output<<"Sorted Array:\n";
			}
			for(unsigned int i=0; i<elem; i++)
			{
				output<<start[i]<<"\n";
			}
			
		}
	//This function will merge two sub arrays into a second array
		void mergeArr(double* preMerge, double* postMerge, int blackIn, int greyIn, int blueIn)
		{
			//Initialize pointers to the different arrows
			double* black=preMerge+blackIn;
			double* grey=preMerge+greyIn;
			double* red=preMerge+greyIn;
			double* blue=preMerge+blueIn;
			double* green=postMerge+blackIn;
			//As long as black<red and grey<blue
			while(black<red&&grey<blue)
			{
				if(*black<*grey)
				{
					*green=*black;
					black++;
				}
				else
				{
					*green=*grey;
					grey++;
				}
				green++;
			}
			//As long as black is less than red
			while(black<red)
			{
				*green=*black;
				black++;
				green++;
			}
			//As long as grey is less than blue
			while(grey<blue)
			{
				*green=*grey;
				grey++;
				green++;
			}
		}
	//This function will split the arrays wthout recursive calling
	void split(double* pre, double* post, unsigned int first, unsigned int second)
	{
		//Test if the array has only one value and exit
		if(second==(first+1))
		{
		
		}
		else
		{
		//Calculate midpoint
		int splitPoint = (first+second)/2;
		//Split for the first array
		split(post,pre,first,splitPoint);
		//Split for the second array
		split(post,pre,splitPoint,second);
		//Call merge function
		mergeArr(pre,post,first,splitPoint,second);
		}
	}
	
	//This function accepts nothing and returns nothing and represents the complete merge function
	void completeMerge()
	{
		//Create a pointer to calling object
			double* arrPtr = getStart();
		//Create a new object
			SortableArray workingArr(getElem());
		//New pointer to the working array
			double* workingPtr= workingArr.getStart();
		//Copy the array to the other
		for(int i=0; i<getElem();i++)
		{
			workingPtr[i]=arrPtr[i];
		}
		split(workingPtr,arrPtr,0,getElem());
	}
	
	
	
 };

SortableArray readFile(ifstream&);
 
 int main()
 {

	//Open an input file
		ifstream input;
		input.open("ece0301_unsorted_array.txt");
		
	//Create an object and set it to input values
		SortableArray obj=readFile(input);
		
	//Open an output file
		ofstream output;
		output.open("ece0301_merge_sort_results.txt");
	
	//Print the array
		obj.writeArr(output,false);
		
	//Complete merge function call
		obj.completeMerge();
		
	//Create a new object
	//	SortableArray obj2(obj.getElem());
	
	//Split the function
	//	obj.split(obj.getStart(),obj2.getStart(),0,obj.getElem());
		
	//Merge elements from first to second
	//	obj.mergeArr(obj.getStart(),obj2.getStart(),2,6,11);
		
	//Print the sorted array
		obj.writeArr(output,true);
		
	//CLose the input and output
		output.close(); 
		input.close();
		
 }

//Create a function that will read in a file, validate it, and store these values in a new object
SortableArray readFile(ifstream &input)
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

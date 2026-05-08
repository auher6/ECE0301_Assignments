/*Aidan Uher
 ICA 9
 10/16/2023*/
 
  //Include guard
 #ifndef SortableArray_H
 #define SortableArray_H
 
 //Headers
 #include <iostream>
 #include <fstream>
 #include <string>
 #include <cmath>
 #include <cstdlib>
 #include <ctime>
 #include <random> 
 

 

 
 using namespace std;
 
 class SortableArray
 {
	 private:
		//Class variables
		double* start;
		unsigned int elem;
	//This function will merge two sub arrays into a second array
		void mergeArr(double* preMerge, double* postMerge, int blackIn, int greyIn, int blueIn);
		
	//This function will split the arrays wthout recursive calling
		void split(double* pre, double* post, unsigned int first, unsigned int second);
	
	public:
	//Constructor
		SortableArray();

	//Constructor
		SortableArray(unsigned int n);

	//Destructor
		~SortableArray();

	//Get the pointer
		double* getStart();

	//Get the number of elements
		int getElem();

	//Fill the array with zero
		void zeroFill();

	//This function will write a header and array by passing in an ofstream object
		void writeArr(ofstream& , bool);

	//This function accepts nothing and returns nothing and represents the complete merge function
		void completeMerge();

	//This function fills the array with random doibles between -1 and 1
		void randFill();


	
	
	
 };
 #endif

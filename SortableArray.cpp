d/*Aidan Uher
* ICA 09
* 10/17/2023*/
	 
#include "SortableArray.h"

using namespace std;

	
		void SortableArray::mergeArr(double* preMerge, double* postMerge, int blackIn, int greyIn, int blueIn)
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
	void SortableArray::split(double* pre, double* post, unsigned int first, unsigned int second)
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

	//Constructor
		SortableArray::SortableArray()
		{
			elem=10;
			start=new double[10];
			zeroFill();
		}
	//Constructor with array size specified
		SortableArray::SortableArray(unsigned int n)
		{
			elem = n;
			start=new double[elem];
			zeroFill();
		}
	//Destructor
		SortableArray::~SortableArray()
		{
			delete start;
		}
	//Get the pointer
		double* SortableArray::getStart()
		{
			return start;
		}
	//Get the number of elements
		int SortableArray:: getElem()
		{
			return elem;
		}
	//Fill the array with zeros
		void SortableArray:: zeroFill()
		{
			for(unsigned int i=0; i<elem; i++)
			{
				start[i]=0;
			}
		}
	//This function will write a header and array by passing in an ofstream object
		void SortableArray::writeArr(ofstream& output, bool sorted)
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
	//This function accepts nothing and returns nothing and represents the complete merge function
	void SortableArray:: completeMerge()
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
	//This function fills the array with random doibles between -1 and 1
		void SortableArray:: randFill()
		{
			/*random_device engine;
			uniform_real_distribution<double> randValue(-1,1);
			double randNum;
			for(int i=0;i<getElem();i++)
			{
			randNum=randValue(engine);
			start[i]=randNum;
			}*/
			double rand_01;
			double rand_pm1;
			unsigned seed = time(0);
			srand(seed);
			for(int i=0;i<getElem();i++)
			{
			rand_01 = static_cast<double>(rand()) / RAND_MAX;
			rand_pm1 = 2*rand_01 - 1;
			start[i]=rand_pm1;
			}

			
		}

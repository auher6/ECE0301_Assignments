/*Aidan Uher
9/12/2023
ICA 03*/

#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>


using namespace std;

int main(){
	//Display an introductory statement
	cout<< "ECE 0301 - Vectors in R2 and Complex Numbers\n";
	cout<< "Please enter two numbers, separated by a space,\nthat will represent a vector or a complex number.\n\n";
	//Create two double variables and a pi variable and read in the numbers
	double num1, num2, num3, num4;
	const double pi=3.14159;
	double R, theta;
	double x, y, x2, y2;
	double polarProd, cartesianProd;
	cin>>num1;
	cin>>num2;

	//Display the two numbers with three decimal places
	cout<<"You enetered "<<setprecision(3)<<fixed<<num1<<" and "<<setprecision(3)<<fixed<<num2<<".\n\n";
	//Ask the user if they want to use cartesian or polar coordinates and read in
	cout<<"Are these numbers in Cartesian (C) or polar (p) coordinates?\nPlease enter a single character as your choice.\n";
	string numType1;
	cin>>numType1;
	//If the user does not enter a valid letter
	if(!(numType1=="c"||numType1=="C"||numType1=="p"||numType1=="P"))
	{
		//Print an error and exit the program
		cout<<"ERROR! Invalid selection, exiting.";
		return -1;
	}
	//If the user enters polar coordiantes
	if(numType1=="p"||numType1=="P")
	{
		//Validate R to be non negative and theta to be be between pi and negative pi
		if(num1<0||num2<(-pi)||num2>pi)
		{
		cout<<"ERROR! Invalid polar coordinates, exiting.";
		return -1;
		}
		//Create new cartesian variables and calculate their values
		x=num1*cos(num2);
		y=num1*sin(num2);
		//Display the new coordinates
		cout<<"You entered polar coordinates.\nThe equivalent Cartesian coordinates are:\n";
		cout<<"x = "<<setprecision(3)<<fixed<<x<<", y = "<<setprecision(3)<<fixed<<y<<"\n\n";

	}
	//If the user enters cartesian coordinates
	else
	{
		//Create new variables and calculate R
		R=sqrt((pow(num1,2)+pow(num2,2)));
		//Calculate theta depending on x value
		//X>=0
		if(num1>=0)
		{
			theta = atan(num2/num1);
		}
		//X<0,y>=0
		else if(num2>=0)
		{
			theta=atan(num2/num1)+ pi;
		}
		//x<0,y<0
		else
			theta=atan(num2/num1)-pi;
		
		//Display the new coordinates
		cout<<"You entered Cartesian coordinates.\nThe equivalent polar coordinates are:\n";
		cout<<"R = "<<setprecision(3)<<fixed<<R<<", theta = "<<setprecision(3)<<fixed<<theta<<"\n";
		x=num1;
		y=num2;
		num1=R;
		num2=theta;
	}
	//Ask the user for two new numbers
		cout<<"Please enter another pair of numbers, separated by a\nspace, to represent a second vector or complex number.\n\n";
	//RUN THE PREVIOUS CODE AGAIN
	cin>>num3;
	cin>>num4;
	//Display the two numbers with three decimal places
	cout<<"You enetered "<<setprecision(3)<<fixed<<num3<<" and "<<setprecision(3)<<fixed<<num4<<".\n\n";
	//Ask the user if they want to use cartesian or polar coordinates and read in
	cout<<"Are these numbers in Cartesian (C) or polar (p) coordinates?\nPlease enter a single character as your choice.\n";
	string numType2;
	cin>>numType2;
	//If the user does not enter a valid letter
	if(!(numType2=="c"||numType2=="C"||numType2=="p"||numType2=="P"))
	{
		//Print an error and exit the program
		cout<<"ERROR! Invalid selection, exiting.";
		return -1;
	}
	//If the user enters polar coordiantes
	if(numType2=="p"||numType2=="P")
	{
		if(num3<0||num4<(-pi)||num4>pi)
		{
		cout<<"ERROR! Invalid polar coordinates, exiting.";
		return -1;
		}
		//Create new cartesian variables and calculate their value
		x2=num3*cos(num4);
		y2=num3*sin(num4);
		//Display the new coordinates
		cout<<"You entered polar coordinates.\nThe equivalent Cartesian coordinates are:\n";
		cout<<"x = "<<setprecision(3)<<fixed<<x2<<", y = "<<setprecision(3)<<fixed<<y2<<"\n\n";
	}
	//If the user enters cartesian coordinates
	else
	{	
		cout<<"You entered Cartesian coordiantes.\n";	
		//Create new variables and calculate R
		R=sqrt((pow(num3,2)+pow(num4,2)));
		//Calculate theta depending on x value
		//X>=0
		if(num3>=0)
		{
			theta=atan(num4/num3);
		}
		//X<0,y>=0
		else if(num4>=0)
		{
			theta=atan(num4/num3)+ pi;
		}
		//x<0,y<0
		else
			theta=atan(num4/num3)-pi;
		//Display the new coordinates
		cout<<"The equivalent polar coordinates are:\n";
		cout<<"R = "<<setprecision(3)<<fixed<<R<<", theta = "<<setprecision(3)<<fixed<<theta<<"\n";
		x2=num3;
		y2=num4;
		num3=R;
		num4=theta;

	}
	//Calculate the polars as cartesians for addition
	
		double cx1=num1*cos(num2);
		double cx2 =num3*cos(num4);
		double cy1=num1*sin(num2);
		double cy2=num3*sin(num4);
		double px1=sqrt(pow(cx1,2)+pow(cy1,2));
		double px2=sqrt(pow(cx2,2)+pow(cy2,2));
		double py1=atan(cy1/cx1);
		double py2=atan(cy2/cx2);
		
	//Ask the user if the numbers are vectors and complex and read it in
	cout<<"Do the values you entered represent vectors (v) or complex numbers (c)?\nPlease enter a single character as your choice.\n";
	string vecCom;
	cin>>vecCom;
	//Validate this so it's v or c
	if (!(vecCom=="v"||vecCom=="V"||vecCom=="c"||vecCom=="C"))
	{
		cout<<"ERROR! Invalid selection, exiting.";
		return -1;
	}
	//If the user chose vector, display the vectors
	//Create variables
		double vSumC1;
		double vSumC2;
		double vSumP1;
		double vSumP2;
	if(vecCom=="v"||vecCom=="V")
	{

			cout<<"Cartesian:       v1 = ("<<setprecision(3)<<fixed<<x<<", "<<setprecision(3)<<fixed<<y<<")\n";
			cout<<"Polar:           v1 = ("<<setprecision(3)<<fixed<<num1<<", "<<setprecision(3)<<fixed<<num2<<")\n\n";
			cout<<"Cartesian:       v1 = ("<<setprecision(3)<<fixed<<x2<<", "<<setprecision(3)<<fixed<<y2<<")\n";
			cout<<"Polar:           v1 = ("<<setprecision(3)<<fixed<<num3<<", "<<setprecision(3)<<fixed<<num4<<")\n\n";

		
		//Ask the user which vector operation to perform
		cout<<"Which of the following vector sums or differences\nwould you like to compute?\n(1) v1 + v2\n(2) v1 - v2\n(3) v2 - v1\n(4) -v1 - v2\n\n";
		int opNum;
		cin>>opNum;
		//Validate this choice
		if(opNum<1||opNum>4)
		{
			cout<<"ERROR! Invalid selection, exiting.";
			return -1;
		}

		//Perform the appropriate vector addition
		switch(opNum)
		{
			case 1:
				vSumC1=x+x2;
				vSumC2=y+y2;
				vSumP1=px1+px2;
				vSumP2=py1+py2;
			break;
			case 2:
				vSumC1=x-x2;
				vSumC2=y-y2;
				vSumP1=px1-px2;
				vSumP2=py1-py2;
			break;
			case 3:
				vSumP1=px2-px1;
				vSumP2=py2-py1;
				vSumC1=x2-x;
				vSumC2=y2-y;
			break;
			case 4:
				vSumC1=-x-x2;
				vSumC2=-y-y2;
				vSumP1=-px1-px2;
				vSumP2=-py1-py2;
			break;
		}	
		//Display the vector sum
		cout<<"Sum, Cartesian:  v_sum = ("<<setprecision(3)<<fixed<<vSumC1<<", "<<setprecision(3)<<fixed<<vSumC2 <<")\n";
		cout<<"Sum, Polar:  v_sum = ("<<setprecision(3)<<fixed<<vSumP1<<", "<<setprecision(3)<<fixed<<vSumP2 <<")\n";
		//Calculate the products
		polarProd= num1*num3*cos(num2-num4);
		cartesianProd=x*x2+y*y2;
		cout<<"\nThe inner products of v1 and v2 using polar coordinates is "<<polarProd;
		cout<<"\nThe outer products of v1 and v2 using Cartesian coordinates is "<<cartesianProd;
	}
	else
	{
				
			cout<<"Cartesian:   z1 = "<<setprecision(3)<<fixed<<x<<" ";
			if(y<0)
			cout<<"-";
			else
			cout<<"+";
			cout<<" j "<<setprecision(3)<<fixed<<abs(y)<<"\n";
			cout<<"Polar:           z1 = "<<setprecision(3)<<fixed<<num1<<" exp(";
			if(num2<0)
			cout<<"-";
			cout<<"j "<<setprecision(3)<<fixed<<abs(num2)<<")\n\n";
			cout<<"Cartesian:   z2 = "<<setprecision(3)<<fixed<<x2<<" ";
			if(y2<0)
			cout<<"-";
			else
			cout<<"+";			
			cout<<" j "<<setprecision(3)<<fixed<<abs(y2)<<"\n";
			cout<<"Polar:           z2 = "<<setprecision(3)<<fixed<<num3<<" exp(";
			if(num4<0)
			cout<<"-";
			cout<<"j "<<setprecision(3)<<fixed<<abs(num4)<<")\n\n";	
		//Ask the user which vector operation to perform
		cout<<"Which of the following sums or differences\nwould you like to compute?\n(1) z1 + z2\n(2) z1 - z2\n(3) z2 - z1\n(4) -z1 - z2\n\n";
		int opNum;
		cin>>opNum;
		//Validate this choice
		if(opNum<1||opNum>4)
		{
			cout<<"ERROR! Invalid selection, exiting.";
			return -1;
		}
		//Perform the appropriate complex number addition
		switch(opNum)
		{
			case 1:
				vSumC1=x+x2;
				vSumC2=y+y2;
				vSumP1=cx1+cx2;
				vSumP2=cy1+cy2;
			break;
			case 2:
				vSumC1=x-x2;
				vSumC2=y-y2;
				vSumP1=cx1-cx2;
				vSumP2=cy1-cy2;
			break;
			case 3:
				vSumP1=cx2-cx1;
				vSumP2=cy2-cy1;
				vSumC1=x2-x;
				vSumC2=y2-y;
			break;
			case 4:
				vSumC1=-x-x2;
				vSumC2=-y-y2;
				vSumP1=-cx1-cx2;
				vSumP2=-cy1-cy2;
			break;
		}	
		vSumP1=sqrt(pow(vSumP1,2)+pow(vSumP2 ,2));
		vSumP2=atan(vSumP2/vSumP1);
		//Display the complex sum
		cout<<"Sum, Cartesian:  z_sum = "<<setprecision(3)<<fixed<<vSumC1<<" "; 
		 if(vSumC2<0)
		 cout<<"- ";
		 else
		 
		 cout<<"+ ";
		 cout<<"j "<<setprecision(3)<<fixed<<abs(vSumC2)<<"\n";
		 cout<<"Sum, Polar:  z_sum = "<<setprecision(3)<<fixed<<abs(vSumP1)<<" exp(";
		
		if(vSumP2<0){
		cout<<"-";
	}
		cout<<"j "<<setprecision(3)<<fixed<<abs(vSumP2)<<")\n\n";
			
	//Calculate the products
	double polarProd1= num1*num3;
	double polarProd2= num2+num4;
	double cartesianProd1=x*x2-y*y2;
	double cartesianProd2=x2*y+x*y2;
	
	//Display the products
	cout<<"Product, polar:		 z1 * z2 = "<<setprecision(3)<<fixed<<polarProd1<<" exp(";
	if(polarProd2<0)
	cout<<"-";
	cout<<"j "<<setprecision(3)<<fixed<<polarProd2<<")";
	cout<<"\nProduct, Cartesian:  z1 * z2 = "<<setprecision(3)<<fixed<<cartesianProd1;
	if(cartesianProd2<0)
	cout<<" - ";
	else
	cout<<" + ";
	cout<<"j "<<setprecision(3)<<fixed<<abs(cartesianProd2);
	//Display the converted coordiantes
	cout<<"\nPolar, converted to Cartesian: z1 * z2 = "<<setprecision(3)<<fixed<<cartesianProd1;
	if(cartesianProd2<0)
	cout<<" - ";
	else
	cout<<" + ";
	cout<<"j "<<setprecision(3)<<fixed<<abs(cartesianProd2);
	}
	
	return 0;
}

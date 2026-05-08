//Aidan Uher
//ICA 12
//11/27/23
//Network implementation file

#include "Component.h"

using namespace std;

//Initialize the number of components to 0
int Component::compNum = 0;

//Constructor that sets the component index, increases the number of components, and sets our pointers to nullptr
Component::Component()
{
	compInd=compNum;
	compNum++;
	aPtr=nullptr;
	bPtr=nullptr;
}
//Accessor function that returns the number of components
int Component::getCompNum()
{
	return compNum;
}
//Accessor function taht returns the index of a component
int Component::getCompInd() const
{
	return compInd;
}
//Mutator function that takes our node pointer and sets the A terminal equal 
void Component::setTermA(Node* nodePtr)
{
    aPtr = nodePtr;
}
//Mutator function that takes our node pointer and sets the B terminal equal 
void Component::setTermB(Node* nodePtr)
{
    bPtr = nodePtr;
}
//Accessor function that returns the node index for the A terminal
int Component::getAInd() const
{
	return aPtr[0].getNodeInd();
}
//Accessor function that returns the node index for the B terminal
int Component::getBInd() const
{
	return bPtr[0].getNodeInd();
}
/*Function that takes an ofstream passed by reference
displays the component index and the two nodes it is between and then the 
absolute value of the voltage across the component and the negative terminal of the component*/
void Component::writeCompInfo(ofstream& output)
{
	output<<"Component # "<<getCompInd()<<" is connected between node "<<getAInd()<<" and node "<<getBInd()<<".\n";
	output<<"The Voltage across Component # "<<getCompInd()<<" = "<<abs(getTermVolt())<<" Volts,\nwith the negative terminal at node ";
	if(getTermVolt()<0)
	output<<getBInd()<<".\n";
	else
	output<<getAInd()<<".\n";
}
//This accessor returns the value of terminal B's voltage minus the value of terminal A's
double Component::getTermVolt() const
{
	double aV=aPtr[0].getVolt();
	double bV=bPtr[0].getVolt();
	return (bV-aV);
}

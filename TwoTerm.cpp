//Aidan Uher
//ICA 12
//11/27/23
//Network implementation file

#include "Component.h"

using namespace std;

int Component::compNum = 0;

Component::Component()
{
	compInd=compNum;
	compNum++;
	aPtr=nullptr;
	bPtr=nullptr;
}
int Component::getCompNum()
{
	return compNum;
}
int Component::getCompInd() const
{
	return compInd;
}
void Component::setTermA(Node* nodePtr)
{
    aPtr = nodePtr;
}

void Component::setTermB(Node* nodePtr)
{
    bPtr = nodePtr;
}
int Component::getAInd() const
{
	return aPtr[0].getNodeInd();
}
int Component::getBInd() const
{
	return bPtr[0].getNodeInd();
}

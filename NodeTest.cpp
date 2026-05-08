//Aidan Uher
//ICA 12
//Main file for the node testing
#include <iostream>
#include "Network.cpp"
#include "Node.cpp"
#include "Component.cpp"

using namespace std;

int main()
{
	
	 ofstream output;
	 output.open("ECE 0301 - Electrical Network Reports.txt");
	 output<<"ECE 0301 - Electrical Network Simulation\n";
	/*Network obj1(3);
	obj1.setVoltage(0,0);
	obj1.setVoltage(1,5);
	obj1.setVoltage(2,2.5);
	obj1.writeNetInfo(output);
	Network obj2(2);
	obj2.setVoltage(0,0);
	obj2.setVoltage(1,3.3);
	obj2.writeNetInfo(output);*/
	Network net1(3);
	Component comp1;
	Component comp2;
	Component comp3;
	net1.setVoltage(1,-5);
	net1.setVoltage(2, 1.25);
	net1.setCompNodes(&comp1, 0, 1);
	net1.setCompNodes(&comp2, 1, 2);
	net1.setCompNodes(&comp3, 2, 0);
	net1.writeNetInfo(output);
	comp1.writeCompInfo(output);
	comp2.writeCompInfo(output);
	comp3.writeCompInfo(output);
	
	/*comp1.setTermA(&node1);
	comp1.setTermB(&node2);
	node1.writeInfo(output);
	node2.writeInfo(output);
	output<<"At present, there are "<<comp1.getCompNum()<<" components in existence.\n";
	output<<"Component # "<<comp1.getCompInd()<<" is connected between node "<<node1.getNodeInd()<<" and node "<<node2.getNodeInd()<<".\n";
	*/
	

	
	 output.close();
	 return 0;
}

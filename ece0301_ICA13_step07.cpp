/*ICA 13
 * Aidan Uher
 * 12/5/2023*/

#include <fstream>
#include <iostream>
#include "Folhdeccic.h"
#include "Signal.h"
#include "Lhdeccic.h"


int main()
{
	ofstream output;
	output.open("ECE 0301 - Differential Equation Reports.txt");
	Folhdeccic obj;
	obj.foDisplay(output);
	obj.solDisplay(output);
	Folhdeccic obj2(10,1,-2.5);
	obj2.setSLabel("x");
	obj2.foDisplay(output);
	obj2.solDisplay(output);
	
	return 0;
}


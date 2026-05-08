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
	Folhdeccic obj(2,120,-1.25);
	obj.setSLabel("x");
	obj.foDisplay(output);
	obj.solDisplay(output);
	
	
	return 0;
}


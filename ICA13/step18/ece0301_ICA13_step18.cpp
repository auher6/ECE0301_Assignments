/*ICA 13
 * Aidan Uher
 * 12/5/2023*/

#include <fstream>
#include <iostream>
#include "Folhdeccic.h"
#include "Signal.h"
#include "Lhdeccic.h"
#include "Solhdeccic.h"


int main()
{
	ofstream output;
	output.open("ECE 0301 - Differential Equation Reports.txt");
	Solhdeccic obj(2,101,-5,100,-100);
	obj.setSLabel("g");
	obj.foDisplay(output);
	obj.solDisplay(output);
	
	

	
	
	return 0;
}


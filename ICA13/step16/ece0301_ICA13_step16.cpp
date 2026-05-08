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
	Solhdeccic obj (4,4,0,-50,500);
	obj.setSLabel("s");
	obj.foDisplay(output);
	obj.solDisplay(output);

	
	
	return 0;
}


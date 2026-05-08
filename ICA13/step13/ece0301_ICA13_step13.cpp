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
	Solhdeccic obj (3,2,0,0,250);
	obj.foDisplay(output);
	obj.solDisplay(output);

	
	
	return 0;
}


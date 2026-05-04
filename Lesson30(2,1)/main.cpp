#include "Overcoat.h"
#include <iostream>
int main() {

	Overcoat x1;
	Overcoat x2(x1);
	Overcoat x3; x3 = x2;
	x1.show(); x2.show(); x3.show();

	Overcoat xn("Blabla", 1000);
	xn.show();

	std::cout << std::endl;

	Overcoat x4("Gabana", 100);
	Overcoat x5("Gabana", 500);

	if (x4 == x5) std::cout << "All Gabana" << std::endl;
	else std::cout << "Not all Gabana" << std::endl;

	if (x4 > x5) std::cout << "First big" << std::endl;
	else std::cout << "Second big!" << std::endl;

	return 0;
}
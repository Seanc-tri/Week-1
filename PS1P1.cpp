#include <iostream>
using namespace std;
int main()
{
	string fname, lname;
	// Input phase + storing variables
	std::cout << "Enter your first name: ";
	std::cin >> fname;
	std::cout << "Enter your last name: ";
	std::cin >> lname;
	// Process phase
	std::cout << "Hello, "  << lname;
	return 0;
} // End of main
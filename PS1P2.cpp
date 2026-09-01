#include <iostream>
using namespace std;
int main()
{
	//input phase
	int num1, num2;
	cout << "Enter in a number: ";
	cin >> num1;
	cout << "Enter in another number: ";
	cin >> num2;
	// process phase
	int sum = num1 + num2;
	// output phase
	cout << "The sum of the two numbers is: " << sum << endl;
	return 0;
}
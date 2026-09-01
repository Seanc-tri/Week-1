#include<iostream>
using namespace std;
int main()
{
	int n1, n2, n3, result;
	cout << "Enter three integers: (ex: 5 10 2) ";
	cin >> n1 >> n2 >> n3;
	//processing phase
	result = (n1 + n2) * n3;
	cout << "Result: " << result << endl;
	return 0;
 }
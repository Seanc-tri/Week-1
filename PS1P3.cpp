#include<iostream>
using namespace std;
int main()
{
	//define variables
	string lname;
	float score;
	//input phase
	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your score: ";
	cin >> score;
	// output phase
	cout << lname << " has a score of " << score << endl;
	return 0;
}
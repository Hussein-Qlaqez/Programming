#include <iostream>
using namespace std;

string ReadName()
{
	string FirstName, LastName;

	cout << "Enter First Name: ";
	cin >> FirstName;
	cout << endl;

	cout << "Enter Last Name : ";
	cin >> LastName;
	cout << endl;

	return FirstName +  " " + LastName;

}


int main()
{
	cout << ReadName();


	return 0;
}
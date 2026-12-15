#include <iostream>
using namespace std;

// Ask the user to enter his/her Name then Print the Name

string ReadName()
{
	string Name;
	cout << "Enter Your Name: ";
	cin >> Name;
	cout << endl;
	return Name;
}

void PrintName(string Name)
{
	cout << "Your Name is : " << Name << endl;
}

int main()
{
	string Name = ReadName();
	PrintName(Name);
	return 0;
}
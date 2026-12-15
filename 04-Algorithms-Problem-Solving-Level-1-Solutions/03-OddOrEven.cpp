#include <iostream>
using namespace std;

int ReadNumber()
{
	int Number;
	cout << "Enter a Number: " ;
	cin >> Number;
	cout << endl;
	return Number;
}

void OddOrEven(int Number)
{
	if(Number % 2 ==0)
	{
		cout << "Even Number : " << Number << endl;
	}
	else
	{
		cout << "Odd Number : " << Number << endl;
	}
}

int main()
{
	int Number = ReadNumber();
	OddOrEven(Number);

	return 0;
}
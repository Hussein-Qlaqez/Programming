/*

#include <iostream>
using namespace std;


// Using pass by Reference

void ReadNumber(int& Number1, int& Number2)
{
	cout << "Enter Number 1: ";
	cin >> Number1;
	cout << endl;

	cout << "Enter Number 2: ";
	cin >> Number2;
	cout << endl;
}

int MaxNumbers(int Number1, int Number2)
{
	if (Number1 > Number2)
	{
		return Number1 ;
	}
	else
	{
		return Number2 ;
	}
}

void PrintMaxNumber(int Number1, int Number2)
{
	cout << "Max of these 2 Numbers are : " << MaxNumbers(Number1, Number2) << endl;
}

int main()
{
	int Number1, Number2;
	ReadNumber(Number1, Number2);
	PrintMaxNumber(Number1, Number2);

	return 0;
}
*/


/*
#include <iostream>
using namespace std;

// Using pass by Reference

void ReadNumber()
{
	int Number;
	cout << "Enter Number : ";
	cin >> Number;
	cout << endl;
	return Number;
}

int MaxNumbers(int Number1, int Number2)
{
	Number1 = ReadNumber();
	Number2 = ReadNumber();
	if (Number1 > Number2)
	{
		return Number1 ;
	}
	else
	{
		return Number2 ;
	}
}

void PrintMaxNumber(int Number1, int Number2)
{
	cout << "Max of these 2 Numbers are : " << MaxNumbers(Number1, Number2) << endl;
}

int main()
{
	int Number1, Number2;
	PrintMaxNumber(Number1, Number2);

	return 0;
}
*/
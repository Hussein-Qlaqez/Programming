/*
#include <iostream>
using namespace std;

// Using pass by Reference
void ReadNumber(int &Number1, int &Number2, int &Number3)
{
	cout << "Enter Number 1: ";
	cin >> Number1;
	cout << endl;

	cout << "Enter Number 2: ";
	cin >> Number2;
	cout << endl;

	cout << "Enter Number 3: ";
	cin >> Number3;
	cout << endl;
}

int MaxNumbers(int Number1, int Number2, int Number3)
{
	if (Number1 > Number2)
	{
		return Number1;
	}
	else if (Number2 < Number3)
	{
		return Number3;
	}
	else
	{
		return Number2;
	}
}

void PrintMaxNumber(int Number1, int Number2, int Number3)
{
	cout << "Max of these 3 Numbers are : " << MaxNumbers(Number1, Number2, Number3) << endl;
}

int main()
{
	int Number1, Number2, Number3;
	ReadNumber(Number1, Number2, Number3);
	PrintMaxNumber(Number1, Number2, Number3);

	return 0;
}
*/


/*
#include <iostream>
using namespace std;
// Using pass by Value
int ReadNumber()
{
	int Number;
	cout << "Enter Number : ";
	cin >> Number;
	cout << endl;
	return Number;
}

int MaxNumbers(int Number1, int Number2, int Number3)
{
	if (Number1 >= Number2 && Number1 >= Number3)
	{
		return Number1;
	}
	else if (Number2 >= Number3 && Number2 >= Number1)
	{
		return Number2;
	}
	else
	{
		return Number3;
	}
}

void PrintMaxNumber(int Number1, int Number2, int Number3)
{
	cout << "Max of these 3 Numbers are : " << MaxNumbers(Number1, Number2, Number3) << endl;
}

int main()
{
	int Number1 = ReadNumber();
	int Number2 = ReadNumber();
	int Number3 = ReadNumber();
	PrintMaxNumber(Number1, Number2, Number3);

	return 0;
}
*/




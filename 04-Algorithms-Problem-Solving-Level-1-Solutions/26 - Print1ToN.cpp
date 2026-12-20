/*

#include <iostream>
using namespace std;

//Using pass by Reference

struct stNumb
{
	int Number;
};

void ReadNumber(stNumb& Numb)
{
	cout << "Enter Number: ";
	cin >> Numb.Number;
	cout << endl;
}

void PrintNumber(stNumb Numb)
{
	for (int i = 1; i <= Numb.Number; i++)
	{
		cout << i << endl;
	}
}


int main()
{
	stNumb Numb;
	ReadNumber( Numb);
	PrintNumber(Numb);

	return 0;
}


#include <iostream>
#include <math.h>
using namespace std;

//Using pass by Value


struct stNumb
{
	int Number;
};

stNumb ReadNumber()
{
	stNumb Numb;
	cout << "Enter Number: ";
	cin >> Numb.Number;
	cout << endl;
	return Numb;
}

void PrintNumber(stNumb Numb)
{
	for (int i = 1; i <= Numb.Number; i++)
	{
		cout << i << endl;
	}
}

int main()
{
	stNumb Numb;
	Numb = ReadNumber();
	PrintNumber(Numb);

	return 0;
}


*/
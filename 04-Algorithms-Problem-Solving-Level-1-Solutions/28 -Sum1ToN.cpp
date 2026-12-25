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

int SumOdd(stNumb& Numb)
{
	int sum = 0;
	for (int i = 1; i <= Numb.Number; i++)
	{
		if (i % 2 == 1)
		{
			sum += i;
		}

	}
	return sum;
}

void PrintNumber(stNumb Numb)
{
	cout << SumOdd(Numb) << endl;
}


int main()
{
	stNumb Numb;
	ReadNumber(Numb);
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

int SumOdd(stNumb& Numb)
{
	int sum = 0;
	for (int i = 1; i <= Numb.Number; i++)
	{
		if (i % 2 == 1)
		{
			sum += i;
		}

	}
	return sum;
}

void PrintNumber(stNumb Numb)
{
	cout << SumOdd(Numb) << endl;
}


int main()
{
	stNumb Numb;
	Numb = ReadNumber();
	PrintNumber(Numb);

	return 0;
}















*/
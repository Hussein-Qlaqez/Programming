/*
#include <iostream>
#include <math.h>

// Using pass by Reference

using namespace std;

struct stInfo
{
	float A, B;
};

void ReadNumber(stInfo& Info)
{

	cout << "Enter A: ";
	cin >> Info.A;
	cout << endl;

	cout << "Enter B: ";
	cin >> Info.B;
	cout << endl;
}


float CalculateArea(stInfo& Info)
{
	return (Info.A * sqrt((Info.B * Info.B) - (Info.A * Info.A)));
}


void PrintArea(stInfo Info)
{
	cout << "The Area is : " << CalculateArea(Info) << endl;
}

int main()
{
	stInfo Info;
	ReadNumber(Info);
	PrintArea(Info);

	return 0;
}

*/



/*
#include <iostream>
#include <math.h>

using namespace std;

// Using pass by Value

struct stInfo
{
	float A, B;
};

stInfo ReadNumber()
{
	stInfo Info;

	cout << "Enter A: ";
	cin >> Info.A;
	cout << endl;

	cout << "Enter B: ";
	cin >> Info.B;
	return Info;

}


float CalculateArea(stInfo Info)
{
	return (Info.A * sqrt((Info.B * Info.B) - (Info.A * Info.A)));
}


void PrintArea(stInfo Info)
{
	cout << "The Area is : " << CalculateArea(Info) << endl;
}

int main()
{
	stInfo Info;
	Info = ReadNumber();
	CalculateArea(Info);
	PrintArea(Info);

	return 0;
}

*/
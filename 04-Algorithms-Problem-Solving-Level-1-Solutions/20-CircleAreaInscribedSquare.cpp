/*
#include <iostream>
#include <math.h>
using namespace std;

// Using pass by Reference

struct stInfo
{
	float A;
	double Pi = 3.14;
};

void ReadInfo(stInfo& Info)
{
	cout << "Enter D : ";
	cin >> Info.D;
	cout << endl;
}

float CalculateArea(stInfo& Info)
{
	return (Info.Pi * (Info.A * Info.A) / 4);
}

void PrintArea(stInfo Info)
{
	cout << "The Area = " << CalculateArea(Info) << endl;
}

int main()
{
	stInfo Info;
	ReadInfo(Info);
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
	float D;
	double Pi = 3.14;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Enter D : ";
	cin >> Info.D;
	cout << endl;
	return Info;
}

float CalculateArea(stInfo& Info)
{
	return (Info.Pi * (Info.A * Info.A) / 4);
}

void PrintArea(stInfo Info)
{
	cout << "The Area = " << CalculateArea(Info) << endl;
}

int main()
{
	stInfo Info;
	Info = ReadInfo();
	PrintArea(Info);

	return 0;
}

*/
/*
#include <iostream>
#include <math.h>
using namespace std;

//Using pass by Reference

struct stInfo
{
	float B, A;
	double Pi = 3.141592653589793;
};

void ReadInfo(stInfo & Info)
{
		cout << "Enter A : ";
		cin >> Info.A;
		cout << endl;

		cout << "Enter B : ";
		cin >> Info.B;
		cout << endl;
}

float CalculateArea(stInfo & Info)
{
		return ((Info.Pi * Info.B * Info.B / 4) * ((2 * Info.A - Info.B) / (2 * Info.A + Info.B)));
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

#include <iostream>
#include <math.h>
using namespace std;

//Using pass by Value


struct stInfo
{
	float B, A;
	double Pi = 3.141592653589793;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Enter A : ";
	cin >> Info.A;
	cout << endl;

	cout << "Enter B : ";
	cin >> Info.B;
	cout << endl;
	return Info;
}

float CalculateArea(stInfo Info)
{
	return ((Info.Pi * Info.B * Info.B / 4) * ((2 * Info.A - Info.B) / (2 * Info.A + Info.B)));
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
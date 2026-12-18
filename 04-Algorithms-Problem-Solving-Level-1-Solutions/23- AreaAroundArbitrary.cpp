/*
#include <iostream>
#include <math.h>
using namespace std;

//Using pass by Reference

struct stInfo
{
	float B, A, C, P, T, Area;
	double Pi = 3.141592653589793;
};

void ReadInfo(stInfo& Info)
{
	cout << "Enter A : ";
	cin >> Info.A;
	cout << endl;

	cout << "Enter B : ";
	cin >> Info.B;
	cout << endl;

	cout << "Enter C : ";
	cin >> Info.C;
	cout << endl;
}

float CalculateArea(stInfo& Info)
{
	Info.P = (Info.A + Info.B + Info.C) / 2;
	Info.T = (Info.A * Info.B * Info.C) / (4 * sqrt(Info.P * (Info.P-Info.A)*(Info.P-Info.B)*(Info.P-Info.C)));
	Info.T *= Info.T;
	Info.Area = Info.Pi * Info.T;
	return Info.Area;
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
	float B, A, C, P, T, Area;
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

	cout << "Enter C : ";
	cin >> Info.C;
	cout << endl;
	return Info;
}

float CalculateArea(stInfo Info)
{
	Info.P = (Info.A + Info.B + Info.C) / 2;
	Info.T = (Info.A * Info.B * Info.C) / (4 * sqrt(Info.P * (Info.P - Info.A) * (Info.P - Info.B) * (Info.P - Info.C)));
	Info.T *= Info.T;
	Info.Area = Info.Pi * Info.T;
	return Info.Area;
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
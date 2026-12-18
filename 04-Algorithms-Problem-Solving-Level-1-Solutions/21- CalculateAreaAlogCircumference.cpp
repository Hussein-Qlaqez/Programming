/*
#include <iostream>
#include <math.h>
using namespace std;

//Using pass by Reference

struct stInfo
{
	float L;
	double Pi = 3.141592653589793;
};

void ReadInfo(stInfo& Info)
{
	cout << "Enter L : ";
	cin >> Info.L;
	cout << endl;
}

float CalculateArea(stInfo& Info)
{
	return ((Info.L * Info.L) / (4 * Info.Pi));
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
	float L;
	double Pi = 3.141592653589793;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Enter L : ";
	cin >> Info.L;
	cout << endl;
	return Info;
}

float CalculateArea(stInfo Info)
{
	return ((Info.L * Info.L) / (4 * Info.Pi));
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
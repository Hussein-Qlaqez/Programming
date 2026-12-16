/*

#include <iostream>
#include <math.h>

using namespace std;

// Using pass by Reference

struct stInfo
{
	float A, H;
};

void ReadNumber(stInfo& Info)
{

	cout << "Enter A: ";
	cin >> Info.A;
	cout << endl;

	cout << "Enter H: ";
	cin >> Info.H;
	cout << endl;
}


float CalculateArea(stInfo& Info)
{
	return ((Info.A / 2) * Info.H);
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
	float A, H;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Enter A : ";
	cin >> Info.A;
	cout << endl;

	cout << "Enter H : ";
	cin >> Info.H;
	cout << endl;

	return Info;
}

float CalculateArea(stInfo& Info)
{
	return ((Info.A / 2) * Info.H);
}

void PrintArea(stInfo Info)
{
	cout << "The Area is : " << CalculateArea(Info) << endl;
}


int main()
{
	stInfo Info;
	Info = ReadInfo();
	PrintArea(Info);

	return 0;
}

*/
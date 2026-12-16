/*
#include <iostream>
#include <math.h>

using namespace std;

// Using pass by Reference

struct stInfo
{
	float R;
	const float Pi = 3.14;
};

void ReadInfo(stInfo& Info)
{
	cout << "Enter R : ";
	cin >> Info.R;
	cout << endl;
}

float CalculateArea(stInfo& Info)
{
	return Info.Pi * (Info.R * Info.R);
}

void PrintInfo(stInfo Info)
{
	cout << "R Value is : " << CalculateArea(Info) << endl;
}

int main()
{
	stInfo Info;
	ReadInfo(Info);
	PrintInfo(Info);

	return 0;
}
*/

/*
#include <iostream>
#include <math.h>

using namespace std;

//Using pass by Value

struct stInfo
{
	float R;
	double Pi = 3.14;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Enter R : ";
	cin >> Info.R;
	cout << endl;
	return Info;
}

float CalculateArea(stInfo &Info)
{
	return Info.Pi * (Info.R * Info.R);
}

void PrintInfo(stInfo Info)
{
	cout << "R Value is : " << CalculateArea(Info) << endl;
}

int main()
{
	stInfo Info;
	Info = ReadInfo();
	PrintInfo(Info);

	return 0;
}
*/
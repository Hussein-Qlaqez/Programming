/*
#include <iostream>
#include <math.h>
using namespace std;

//Using pass by Reference

struct stInfo
{
	float Age;
};

void ReadInfo(stInfo& Info)
{
	cout << "Enter Age : ";
	cin >> Info.Age;
	cout << endl;
}

string ValidOrNot(stInfo& Info)
{
	if (Info.Age >= 18 && Info.Age <= 45)
	{
		return "Valid Age";
	}
	else
	{
		return "Invalid Age";
	}
}

void PrintArea(stInfo Info)
{
	cout <<  ValidOrNot(Info) << endl;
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
	float Age;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Enter Age : ";
	cin >> Info.Age;
	cout << endl;
	return Info;
}

string ValidOrNot(stInfo Info)
{
	if (Info.Age >= 18 && Info.Age <= 45)
	{
		return "Valid Age";
	}
	else
	{
		return "Invalid Age";
	}
}


void PrintArea(stInfo Info)
{
	cout << ValidOrNot(Info) << endl;
}

int main()
{
	stInfo Info;
	Info = ReadInfo();
	PrintArea(Info);

	return 0;
}

*/
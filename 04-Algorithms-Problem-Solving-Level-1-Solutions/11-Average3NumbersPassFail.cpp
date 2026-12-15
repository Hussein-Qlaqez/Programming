/*
#include <iostream>
using namespace std;


// Using pass by Reference

void ReadMarks(int &Mark1,int &Mark2, int &Mark3)
{
	cout << "Enter Mark 1: ";
	cin >> Mark1;
	cout << endl;
	
	cout << "Enter Mark 2: ";
	cin >> Mark2;
	cout << endl;
	
	cout << "Enter Mark 3: ";
	cin >> Mark3;
	cout << endl;
}

int AveragePassOrFail(int Mark1,int Mark2, int Mark3)
{
	int Average = (Mark1 + Mark2 + Mark3) / 3;
	if(Average >= 50)
		return "Pass";
	else
		return "Fail";
}

void PrintAverage(int Mark1,int Mark2, int Mark3)
{
	ReadMarks(Mark1,Mark2, Mark3);
	cout << " Your Average is "<< Average << " and you " <<  AveragePassOrFail(Mark1,Mark2, Mark3);
}

int main()
{

	PrintAverage();	

	return 0;
}
*/



/*

#include <iostream>
using namespace std;


//Using pass by Value

int ReadMarks(int Mark)
{
	cout << "Enter Mark 1: ";
	cin >> Mark;
	cout << endl;
	return Mark;
}

string AveragePassOrFail(int Mark)
{
	int Mark1 = ReadMarks(Mark);
	int Mark2 = ReadMarks(Mark);
	int Mark3 = ReadMarks(Mark);
	int Average = (Mark1 + Mark2 + Mark3) / 3;
	if (Average >= 50)
		return "Pass";
	else
		return "Fail";
}

void PrintAverage(int Mark1, int Mark2, int Mark3)
{
	Mark1 = ReadMarks(Mark1);
	Mark2 = ReadMarks(Mark2);
	Mark3 = ReadMarks(Mark3);
	int Average = (Mark1 + Mark2 + Mark3) / 3;
	cout << " Your Average is " << Average << " and you " << AveragePassOrFail(Mark);
}

int main()
{
	int Mark1 = 0, Mark2 = 0, Mark3 = 0;
	PrintAverage(Mark1, Mark2, Mark3);

	return 0;
}
*/
/*

#include <iostream>
using namespace std;

// Using pass by Reference

void ReadNumber(int &Mark1, int &Mark2, int &Mark3)
{	
	cout << "Enter Mark 1: " ;
	cin >> Mark1;
	
	cout << "Enter Mark 2: " ;
	cin >> Mark2;
	
	cout << "Enter Mark 3: " ;
	cin >> Mark3;
}

int AverageMark(int Mark1, int Mark2, int Mark3)
{
	return (Mark1 + Mark2 + Mark3) / 3;
}

void PrintMarks(int Mark1, int Mark2, int Mark3)
{
	cout << "The Average of 3 Marks : " << AverageMark() << endl;
}


int main()
{
	int Mark1, Mark2, Mark3;
	ReadNumber(Mark1, Mark2, Mark3);
	PrintMarks(Mark1, Mark2, Mark3);

	return 0;
}

*/


/*
#include <iostream>
using namespace std;

// Using pass by Value
void ReadNumber()
{
	int Mark;
	
	cout << "Enter Mark  : ";
	cin >> Mark;
	cout << endl;
}

int AverageMark(int Mark1,int Mark2, int Mark3)
{
	return (Mark1 + Mark2 + Mark3) / 3;
}

void PrintMark()
{
	int Mark1 = ReadNumber();
	int Mark2 = ReadNumber();
  int Mark3 = ReadNumber();
  
	cout << "The Average of 3 Marks is: " << AverageMark(Mark1,Mark2, Mark3) << endl;
}


int main()
{
	PrintMark();
	

	return 0;
}
*/
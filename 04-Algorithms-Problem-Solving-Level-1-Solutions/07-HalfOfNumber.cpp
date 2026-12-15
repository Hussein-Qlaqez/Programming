#include <iostream>
using namespace std;

void ReadNumber(float &Number)
{
	cout << "Enter a Number: ";
	cin >> Number;
	cout << endl;
}

float HalfNumber(float Number)
{
	float Half = Number / 2;
	return Half;
}

void PrintResualt(float Number, float Half)
{
	cout << "Half of "<<  Number << " is : " << Half << endl;
}

int main()
{	
	float Number, Half;
	ReadNumber(Number);
	Half = HalfNumber(Number);
	PrintResualt(Number, Half);

	return 0;
}
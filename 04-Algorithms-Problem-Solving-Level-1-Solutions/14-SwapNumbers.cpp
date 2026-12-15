/*
#include <iostream>
using namespace std;
// Using pass by Reference
void ReadNumber(int& Number1, int& Number2)
{

	cout << "Enter Number 1: ";
	cin >> Number1;
	cout << endl;

	cout << "Enter Number 2: ";
	cin >> Number2;
	cout << endl;
}

void SwapNumbers(int &Number1, int &Number2)
{
	int Temp;
	Temp = Number1;
	Number1 = Number2;
	Number2 = Temp;
}

void PrintNumber(int Number1, int Number2)
{
	cout << "Number 1 : " << Number1 << "\nNumber 2 : " << Number2 << endl;
}

int main()
{
	int Number1, Number2;
	ReadNumber(Number1, Number2);
	SwapNumbers(Number1, Number2);
	PrintNumber(Number1, Number2);

	return 0;
}

*/


/*
#include <iostream>
using namespace std;
// Using pass by Value
struct stNumber {
	int Number1;
	int Number2;
};

stNumber ReadNumber()
{
	stNumber Number;
	cout << "Enter Number 1: ";
	cin >> Number.Number1;
	cout << endl;

	cout << "Enter Number 2: ";
	cin >> Number.Number2;
	cout << endl;
	return Number;
}

stNumber SwapNumbers(stNumber Number)
{
	int Temp;
	Temp = Number.Number1;
	Number.Number1 = Number.Number2;
	Number.Number2 = Temp;
	return Number;
}

void PrintMaxNumber(stNumber Number)
{
	cout << "Number 1 : " << Number.Number1 << "\nNumber 2 : " << Number.Number2 << endl;
}

int main()
{
	stNumber Number;
	Number = ReadNumber();
	Number = SwapNumbers(Number);
	PrintMaxNumber(Number);

	return 0;
}

*/
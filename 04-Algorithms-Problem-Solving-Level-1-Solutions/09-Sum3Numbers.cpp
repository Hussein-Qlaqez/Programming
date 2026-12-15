/*

#include <iostream>
using namespace std;
//Using pass by Reference
void ReadNumbers(int &Number1,int &Number2,int &Number3)
{
	cout << "1.Enter Number : " ;
	cin >>Number1;
	cout << endl;
	
	cout << "2.Enter Number : " ;
	cin >>Number2;
	cout << endl;
	
	cout << "3.Enter Number : " ;
	cin >>Number3;
	cout << endl;
}

int SumOfNumbers(int Number1,int Number2,int Number3)
{
	return Number1 + Number2 + Number3;
}

void PrintNumbers(int Number1,int Number2,int Number3)
{
	cout << " Sum of Numbers are: " ; 
}


int main()
{

	int Number1,int Number2,int Number3;
	ReadNumbers(Number1,Number2,Number3);
	SumOfNumbers(Number1,Number2,Number3)
	PrintNumbers(Number1,Number2,Number3)
	return 0;
}
*/


/*

#include <iostream>
using namespace std;
//Using pass by Value
int ReadNumbers()
{
	int Number;
	cout << "Enter Number : ";
	cin >> Number;
	cout << endl;

	return Number;
}

int SumOfNumbers(int N1 , int N2, int N3)
{
	return N1 + N2 + N3;
}

void PrintNumbers()
{
	int N1 = ReadNumbers();
	int N2 = ReadNumbers();
	int N3 = ReadNumbers();

	cout << " Sum of Numbers are: " << SumOfNumbers(N1, N2, N3);
}


int main()
{

	PrintNumbers();
	return 0;
}
*/
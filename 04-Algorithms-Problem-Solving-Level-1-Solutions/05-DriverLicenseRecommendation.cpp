#include <iostream>
using namespace std;

struct stUserInfo
{
	int Age;
	bool DriverLicense;
	bool Recommendation;
};

void ReadUserInfo(stUserInfo &Info)
{
		cout << "Enter Your Age : ";
		cin >> Info.Age;
		cout << endl;
		
		cout << "Do you have Driver License (1/0) : ";
		cin >> Info.DriverLicense;
		cout << endl;
		
		cout << "Do you have Recommendation (1/0) : ";
		cin >> Info.Recommendation;
		cout << endl;
}

void PrintInfo(stUserInfo Info)
{
	if(Info.Age > 21 && Info.DriverLicense == 1)
	{
		cout << "Hired ^__^" << endl;
	}
	
	else if(Info.Recommendation ==1)
	{
		cout << "Hired ^__^" << endl;
	}
	
	else
	{
		cout << "Rejected !!!" << endl;
	}
}

int main()
{
	stUserInfo Info;
	ReadUserInfo(Info);
	PrintInfo(Info);

	return 0;
}
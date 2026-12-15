#include <iostream>
using namespace std;

struct stUserInfo
{
	int Age;
	bool DriverLicense;
};

void ReadUserInfo(stUserInfo &UserInfo)
{
	cout << "Enter The Age : ";
	cin >> UserInfo.Age;
	cout << endl;

	cout << "Do you have Driver License (1/0) : ";
	cin >> UserInfo.DriverLicense;
	cout << endl;
}

void PrintUserInfo(stUserInfo UserInfo)
{

	if (UserInfo.Age > 21 && UserInfo.DriverLicense == 1)
	{
		cout << "Hired ^__^ " << endl;
	}
	else
	{
		cout << "Rejected !" << endl;
	}

}

int main()
{
	stUserInfo UserInfo;
	ReadUserInfo(UserInfo);
	PrintUserInfo(UserInfo);


	return 0;
}
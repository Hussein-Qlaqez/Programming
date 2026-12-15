/*
#include <iostream>
using namespace std;
// Using pass by Reference
struct stArea
{
    float A, B;
};

void ReadNumber(stArea& Area)
{
    cout << "Enter A: ";
    cin >> Area.A;
    cout << endl;

    cout << "Enter B: ";
    cin >> Area.B;
    cout << endl;
}

float AreaSize(stArea Area)
{
    return Area.A * Area.B;
}

void PrintArea(stArea Area)
{
    cout << "Area : " << AreaSize(Area) << endl;
}

int main()
{
    stArea Area;

    ReadNumber(Area);
    PrintArea(Area);

    return 0;
}



*/


/*

#include <iostream>
using namespace std;

// Using pass by Value

struct stArea
{
    float A, B;
};

stArea ReadNumber()
{
    stArea Area;
    cout << "Enter A: ";
    cin >> Area.A;
    cout << endl;

    cout << "Enter B: ";
    cin >> Area.B;
    cout << endl;
    return Area;
}

float AreaSize(stArea Area)
{
    return Area.A * Area.B;
}

void PrintArea(stArea Area)
{
    cout << "Area : " << AreaSize(Area) << endl;
}

int main()
{ 
    stArea Area;

    Area = ReadNumber();
    PrintArea(Area);

    return 0;
}


*/

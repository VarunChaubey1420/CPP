#include <iostream>
using namespace std;

void callByValue(int x)
{
    x = x + 10;
    cout << "Inside Call by Value: " << x << endl;
}

void callByReference(int &x)
{
    x = x + 10;
    cout << "Inside Call by Reference: " << x << endl;
}

int main()
{
    int num = 10;
    cout << "Original value: " << num << endl;
    callByValue(num);
    cout << "After Call by Value: " << num << endl;
    callByReference(num);
    cout << "After Call by Reference: " << num << endl;
    return 0;
}
#include<bits/stdc++.h>
using namespace std;   

class player
{
    public:
    string name;
    int age;

    void displayInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};
int main()
{
    player p1;
    p1.name = "Thor";
    p1.age = 25;

    p1.displayInfo();
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

class tracker{
    private:
    static int objCount;
    int id;

    public:
    tracker()
    {
        objCount ++;
        id = objCount;
    }
    static int getcount()
    {
        return objCount;
    }

};

int tracker::objCount = 0;

int main()
{
    cout << "Initial Object Count: " << tracker::getcount() << endl;

    tracker t1;
    cout << "Object Count after creating t1: " << tracker::getcount() << endl;

    tracker t2;
    cout << "Object Count after creating t2: " << tracker::getcount() << endl;

    return 0;
}


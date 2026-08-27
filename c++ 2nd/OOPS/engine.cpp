#include<bits/stdc++.h>
using namespace std;

class Engine;
class Car{
    public:
        void connectEngine(Engine* eng);
};

class Engine{
    public:
        void installInto(Car& vehical){
            vehicle.connectEngine(this);
        }
};

int main(){
}
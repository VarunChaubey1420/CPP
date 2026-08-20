#include <iostream>
using namespace std;

int hcf(int a, int b){
    if(a%b==0){
        return b;
    }
    else{
        return hcf(b,a%b);
    }
}

int main(){
    cout<<hcf(48,27);
    return 0;
}
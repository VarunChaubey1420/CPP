#include <bits/stdc++.h>
using namespace std;

int add(int a, int b){
    return a+b;
}

int add(int a, int b, int c){
    return a+b+c;
}

int add(int a, int b, int c, int d){
    return a+b+c+d;
}

int main(){
    cout<<add(2,3)<<endl;
    cout<<add(2,3,4)<<endl;
    cout<<add(2,3,4,5)<<endl;
    return 0;
}
#include <iostream>
using namespace std;

bool leap(int y){
    if(y%100==0){
        if(y%400==0){
            return true;
        }
        else{
            return false;
        }
    }
    else{
        if(y%4==0){
            return true;
        }
        else{
            return false;
        }
    }
}

int NoOfDays(int m, int y){
    if(m==2){
        if(leap(y)){
            return 29;
        }
        else{
            return 28;
        }
    }
    else if(m==1||m==3||m==5||m==7||m==8||m==10||m==12){
        return 31;
    }
    else{
        return 30;
    }
}

int main(){
    int d,m,y;
    cout<<"enter day month year: ";
    cin>>d>>m>>y;
    cout<<endl;
    int n = NoOfDays(m,y);
    if(d==n){
        if(m==12){
            y++;
            d=1;
            m=1;
        }
        else{
            m++;
            d=1;
        }
    }
    else{
        d++;
    }
    cout<<"new date: "<<d<<"-"<<m<<"-"<<y;
}
#include <bits/stdc++.h>
using namespace std;

const int MAX = 50;
int s[MAX];
int top = -1;

void push(int x) {
    s[++top] = x;
}

int pop() {
    return s[top--];
}

int main(){
    string exp;
    cin>>exp;
    int i=0;
    while(exp[i]!='\0'){
        if(isdigit(exp[i])){
            int num=0;
            while(exp[i]!=',' && i < exp.length()){
                num = num*10+(exp[i]-'0');
                i++;
            }
            push(num);
        }
        if(exp[i]==','){
            i++;
        }
        else{
            int n2=pop();
            int n1=pop();
            switch(exp[i]){
                case '-':push(n1-n2);break;
                case '+':push(n1+n2);break;
                case '*':push(n1*n2);break;
                case '/':push(n1/n2);break;
            }
            i++;
        }
        
    }
    cout<<pop();
}
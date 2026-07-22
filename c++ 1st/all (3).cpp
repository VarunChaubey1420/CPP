#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin>>n;
    map <int,int> m;
	for(int i=0;i<n;i++){
	    int a;
	    cin>>a;
	    m[a]+=1;;
	}
	int c1=0,c2=0;
	for(auto & x:m){
	    if(x.second ==1){
	        c1++;
	    }
	    else{
	        c2++;
	    }
	}
	cout<<c1*c2;
}

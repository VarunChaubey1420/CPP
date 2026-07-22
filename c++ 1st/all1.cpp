#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,m;
	cin>>n>>m;
    set<int> s1, s2;
    
    for (int i=0;i<n;i++){
        int a;
        cin>>a;
        s1.insert(a);
    }
        
        
    for (int i=0;i<m;i++){
        int a;
        cin>>a;
        s2.insert(a);
    }
    
    set<int> set1;
    
	set_intersection(s1.begin(), s1.end(),s2.begin(), s2.end(),inserter(set1, set1.begin()));
	
	cout<<set1.size();
}

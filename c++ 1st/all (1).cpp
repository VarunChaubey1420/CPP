#include <bits/stdc++.h>
using namespace std;

int main() {
	set <int> a={1,2,3,4};
	set <int> b={3,4,5,6};
	set <int> set1;
	set_difference(a.begin(), a.end(), b.begin(), b.end(),inserter(set1,set1.begin()));
	for(auto&x:set1){
	    cout<<x<<" ";
	}
}

#include <iostream>
using namespace std;

void reverse(int a[],int n){
    int i=0,j=n-1;
    while(i<j){
        swap(a[i],a[j]);
        i++;
        j--;
    }
    for(int x = 0; x < n; x++){
        cout << c[x] << ' ';
    }
}

int main(){
    int a[] = {1, 3, 4};
    int b[] = {2, 3, 5, 6, 7};

    Union(a, b, 3, 5);

    return 0;
}
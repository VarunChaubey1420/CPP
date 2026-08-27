#include <iostream>
using namespace std;

void Merge(int a[], int b[], int n, int m){
    int i = 0, j = 0, k = 0;
    int c[n + m];

    while(i < n && j < m){
        if(a[i] < b[j]){
            c[k] = a[i];
            i++;
            k++;
        }
        else{
            c[k] = b[j];
            j++;
            k++;
        }
    }

    while(i < n){
        c[k] = a[i];
        i++;
        k++;
    }

    while(j < m){
        c[k] = b[j];
        j++;
        k++;
    }

    for(k = 0; k < n + m; k++){
        cout << c[k] << ' ';
    }
}

int main(){
    int a[] = {1, 3, 4};
    int b[] = {2, 5, 6, 7};

    Merge(a, b, 3, 4);

    return 0;
}
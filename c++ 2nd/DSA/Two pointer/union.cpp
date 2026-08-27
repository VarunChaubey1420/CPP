#include <iostream>
using namespace std;

void Union(int a[], int b[], int n, int m){
    int i = 0, j = 0, k = 0;
    int c[n + m];

    while(i < n && j < m){
        if(a[i] < b[j]){
            c[k] = a[i];
            i++;
            k++;
        }
        else if(a[i] == b[j]){
            c[k] = a[i];
            i++;
            j++;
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

    for(int x = 0; x < k; x++){
        cout << c[x] << ' ';
    }
}

int main(){
    int a[] = {1, 3, 4};
    int b[] = {2, 3, 5, 6, 7};

    Union(a, b, 3, 5);

    return 0;
}
#include <iostream>
using namespace std;

void Diff(int a[], int b[], int n, int m){
    int k = 0;
    int c[n + m];

    for(int i = 0; i < n; i++){
        bool found = false;

        for(int j = 0; j < m; j++){
            if(a[i] == b[j]){
                found = true;
                break;
            }
        }

        if(!found){
            c[k] = a[i];
            k++;
        }
    }

    for(int x = 0; x < k; x++){
        cout << c[x] << ' ';
    }
}

int main(){
    int a[] = {1, 3, 4};
    int b[] = {2, 3, 5, 6, 7};

    Diff(a, b, 3, 5);

    return 0;
}
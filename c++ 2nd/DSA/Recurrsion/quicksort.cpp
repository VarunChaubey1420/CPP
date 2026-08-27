#include <bits/stdc++.h>
using namespace std;

int partition(int A[],int l,int h){
    int pivot = A[h];
    int i = l-1;
    for(int j=l;j<=h-1;j++){
        if(pivot>A[j]){
            i++;
            swap(A[i],A[j]);
        }
    }
    swap(A[i+1],A[h]);
    return(i+1);
}

void QuickSort(int A[],int l,int h){
    if(l<h){
        int p=partition(A,l,h);
        QuickSort(A,l,p-1);
        QuickSort(A,p+1,h);
    }
}

int main(){
    int A[]={1,3,4,7,9,8,2,3,5,6};
    QuickSort(A,0,9);
    for(int i=0;i<10;i++){
        cout<<A[i]<<" ";
    }
}
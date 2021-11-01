#include <iostream>
using namespace std;
void merge(int arr[], int l, int m, int r){
    int i, j, k;
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for(i = 0; i < n1; i++){
        L[i] = arr[l + i];
    }
    for(j = 0; j < n2; j++){
        R[j] = arr[m + 1 + j];
    }

    i = 0;
    j = 0;
    k = l;

    while(i < n1 && j < n2){
        if(L[i] <= R[j]){
            arr[k] = L[i];
            i++;
        }else{
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    while(i < n1){
        arr[k] = L[i];
        i++;
        k++;
    }
    while(j < n2){
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int l, int r){
    if(l < r){
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);       // массивты екыге болып соны сол жактагысын алады
        mergeSort(arr, m + 1, r);    // массивты екыге болып он жактагысын алады
        merge(arr, l, m, r);          // болынген массивтарды реттейды, сортировать етеды
    }
}

void printArray(int arr[], int x, int n){
    cout << arr[x-1];
}

int main(){
    int x; cin >> x;
    int cnt =0, x1=x;
    int n=x*2;
    int arr[n];
    int additional_array[n];
    for (int i=0; i<n; i++){
        arr[i]=-1;
    }
   

    for (int i=0; i<x; i++){
        arr[i]=(i+1)*(i+1);
    }
    for (int i=0; i<x; i++){
        for (int j=0; j<x; j++){
            if (arr[j]==(i+1)*(i+1)*(i+1)) cnt++;
        }

        if (cnt==0) arr[i+x1]=(i+1)*(i+1)*(i+1);
        else {
            x1--;
            cnt=0;
        } 
    }
    for (int i=0; i<n; i++){
        if (arr[i]==-1) cnt++;;
    }
    n= n-cnt;

    mergeSort(arr, 0, n - 1);
    printArray(arr, x, n);
    return 0;
}
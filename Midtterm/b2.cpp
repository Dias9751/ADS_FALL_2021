#include <iostream>   // merge-sort
using namespace std;

void mergeSort(int arr[], int sum, int r, int cnt){
    int min1=0;
    for (int i=0; i<r; i++){
        if (arr[min1]>arr[i]) min1=i;
    }
    int min2;
    if (min1!=0) min2=0;
        else min2 = 1;
    for (int i=0; i<r; i++){
        if (arr[min2]>arr[i] && i !=min1) min2=i;
    }
    cnt =arr[min1] + arr[min2];
    
    if (min1!=r-1 && min2!=r-1){
    arr[min2]=arr[r-1];
    arr[min1]=cnt;
    }else if (min1 == r-1){
        arr[min2]=cnt;
    }else arr[min1]=cnt;

    sum +=cnt;
    r--;

    cnt=0;
    if (r>1) mergeSort(arr, sum, r, cnt);
    else cout << sum;
    
}

int main(){
    int n, cnt=0, sum=0;
    cin >> n;
    int arr[n];
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }
    mergeSort(arr, sum, n, cnt);
    return 0;
}
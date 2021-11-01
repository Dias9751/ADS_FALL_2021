#include <iostream>   // merge-sort
using namespace std;

void mergeSort(int arr[], int sum, int r, int cnt){
    int m = r / 2;
    cnt = arr[m] + arr[m-1];
    arr[m-1]=cnt;
    for (int i=0; i<r;i++){
        arr[m]=arr[m+1];
        m++;
    }
    sum +=cnt;
    r--;
    /*for (int i=0; i<r; i++){
        cout << arr[i] << " ";
    }
    cout << endl << cnt << sum << endl;*/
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
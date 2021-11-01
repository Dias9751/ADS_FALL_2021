#include <iostream>   // heap-sort
using namespace std;

void heapify(int arr[], int n, int i){
    int smallest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if(l < n && arr[l] > arr[smallest])
        smallest = l;
    
    if(r < n && arr[r] > arr[smallest])
        smallest = r;
    
    if(smallest != i){
        swap(arr[i], arr[smallest]);
        heapify(arr, n, smallest);
    }
}

void heapSort(int arr[], int n){
    for(int i = n / 2- 1; i >=0; i--)
        heapify(arr, n, i);

    for(int i = n - 1; i > 0; i--){
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}


void check_and_print(int arr[], int n, int i){
    int cnt=0;
    for(int j = 0; j < n; ++j){
        if (i==j)continue;
        else if (arr[i]==arr[j]) cnt++;
        i++;
    }
    cout << n-cnt;
    
}

int main(){
    int n; cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }

    heapSort(a, n);
    check_and_print(a, n, 0);

    return 0;
}
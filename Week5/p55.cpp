#include <iostream>   // heap-sort
using namespace std;

void heapify(int arr[], int n, int i){
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if(l < n && arr[l] < arr[largest])
        largest = l;
    
    if(r < n && arr[r] < arr[largest])
        largest = r;
    
    if(largest != i){
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n){
    for(int i = n / 2- 1; i >=0; i--)
        heapify(arr, n, i);

    for(int i = n - 1; i > 0; i--){
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
    cout << arr[n-1];
    cout << endl;
}



/*void printArray(int arr[], int n){
    for(int i = 0; i < n; ++i){
        cout << arr[i] << " ";
    }
    cout << endl;
}
*/
int main(){
    int n, k;
    cin >> n >> k;
    int k1=k, j=0;

    int arr[n], b[k];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    while(k<=n){
        int l=0;
        for (int i=j; i<k; i++){
            b[l]=arr[i];
            l++;
        }
        heapSort(b, k1);
        k++; 
        j++;
    }
    //printArray(arr, n, k);
    return 0;
}

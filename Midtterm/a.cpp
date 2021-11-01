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
}

/*void printArray(int arr[], int n){
    for(int i = 0; i < n; ++i){
        cout << arr[i] << " ";
    }
    cout << endl;
}*/

int main(){
    int n, k, cnt=0, sum=0;
    cin >> n >> k;
    int arr[n][k], b[n];
    for(int i=0; i<n; i++){
        for (int j=0; j<k; j++){
            cin >> arr[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for (int j=0; j<k; j++){
            cnt = cnt + arr[i][j];
        }
        b[i]=cnt;
        cnt=0;
    }
    heapSort(b, n);
    int c[n][k];
    for(int i=0; i<n; i++){
        for (int j=0; j<k; j++){
            cnt = cnt + arr[i][j];
        }
        for(int l=0; l<n; l++) if (cnt==b[l]) sum++;
        if (sum==0){
            for(int l=0; l<n; l++){
                if (cnt==b[l]){
                    for(int m=0; m<n; m++){
                        for (int p=0; p<k; p++){
                            c[x][y]=
                        }
                    }
                }
            }
        }
    }
    //printArray(b, n);
    return 0;
}

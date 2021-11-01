#include <iostream>   // heap-sort
using namespace std;

struct heap_sort{
    int arr[100000];
    int hs_length, cnt;
    heap_sort(){
        hs_length=0;
        cnt=0;
    }

    void heapify(int n, int i){
        int smallest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;

        if(l < n && arr[l] > arr[smallest])
            smallest = l;
    
        if(r < n && arr[r] > arr[smallest])
            smallest = r;
    
        if(smallest != i){
            swap(arr[i], arr[smallest]);
            heapify(n, smallest);
        }
    }

    void add_and_heapSort(int element){
        hs_length++;
        int n=hs_length;
        for(int i = hs_length / 2- 1; i >=0; i--)
            heapify(n, i);

        for(int i = n - 1; i > 0; i--){
            swap(arr[0], arr[i]);
            heapify(i, 0);
        }
    }

    void extract(){
        cout << arr[hs_length-1];
    }
}; 

int main(){
    heap_sort hs;

    int n, x, add_element; 
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        if (x== 0){
            cin >> add_element;
            hs.add_and_heapSort(add_element);
        }
        else if (x==1) hs.extract();
    }
    return 0;
}
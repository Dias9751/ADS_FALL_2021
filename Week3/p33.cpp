#include <iostream>
using namespace std;

struct heap{        // heap - куча
    int val[1000];
    int h_size;  //length(size) of heap
    heap(){
        h_size=0;
    }
    void add(int x){
        int i = h_size++;
        val[i]=x;
        
    }
    void find_max(){
        int max_heap=val[0];
        for (int i=0; i<h_size; i++){
            if(max_heap<val[i]) max_heap=val[i];
        }
        for (int i=0; i<=h_size; i++){
            if(val[i]==max_heap){
                cout << i+1;
                break;
            }
        }
    }
};

int main(){
    heap h;
    int n, x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        h.add(x);
    }
    h.find_max();
    return 0;
}
#include <iostream>
using namespace std;

struct heap{        // heap - куча
    int val[1000];
    int h_size;  //length(size) of heap
    heap(){
        h_size=-1;
    }
    void add(int x){
        int i = ++h_size;
        val[i]=x;
    }
    void find(int z){
        for (int j=0; j<=h_size; j++){
            if(val[j]==z) cout << j+1 << " ";
    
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
    int z; cin >> z;
    h.find(z);
    return 0;
}
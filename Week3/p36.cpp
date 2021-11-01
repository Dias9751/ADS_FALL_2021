#include <iostream>
using namespace std;

struct heap{
    int val[100];
    int h_size;
    heap(){
        h_size=0;
    }

    void add(int x){
        int i = h_size++;
        val[i]=x;
    }
    void update(){
        int max_heap=val[0];
        for (int i=0; i<h_size; i++){
            if(max_heap<val[i]) max_heap=val[i];
        }

        int min_heap=val[0];
         for (int i=0; i<h_size; i++){
            if(min_heap>val[i]) min_heap=val[i];
        }

        for (int i=0; i<=h_size; i++){
            if(val[i]==max_heap){
                val[i]=min_heap;
            }
        }
    }
    void out(){ // типа принт или соут
        for (int i=0; i<h_size; i++){
            cout << val[i] << " ";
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
    h.update();
    h.out();
    return 0;
}

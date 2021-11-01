#include <iostream>
using namespace std;

struct heap{
    int val[1000];
    int h_size;
    heap(){
        h_size=0;
    }

    void add(int x){
        int i = h_size++;
        val[i]=x;
        int p= (i-1)/2;
        while(i!=0 && val[i]<val[p]){
            swap(val[i], val[p]);
            i=p;
            p=(i-1)/2;
        }
    }
    void sort(){
        int last=val[h_size-1];
        for (int i=0;i<h_size; i++){
            if (val[i]>last){
                int val_i=val[i];
                val[i]=last;
                val[h_size-1]=val_i;
            }
        }
    }
    void find(){
        cout << val[h_size/2];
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
    h.sort();
    h.find();
    return 0;
}
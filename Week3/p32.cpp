#include <iostream>
using namespace std;

struct heap{        // heap - куча
    int val[1000];
    int h_size, cnt;  //length(size) of heap
    heap(){
        h_size=0;
        cnt=0;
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
        cnt++;
    }
    void del(){
        val[0] = val[--h_size];
        if (h_size==0) cout<< val[0];
        int i = 0;
        while(2 * i + 1 < h_size){
            int c1 = 2 * i + 1;
            int c2 = 2 * i + 2;
            int mp = c1;
            if(c2 < h_size){
                if(val[c2] < val[c1]){
                    mp = c2;
                }
            }
           
            if(val[i] > val[mp]){
                swap(val[i], val[mp]);
                i = mp;
            }else{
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
    for (int i=0; i<n; i++){
        h.del();
    }
    return 0;
}
#include <iostream>
#include <algorithm>
#define null 1e9
using namespace std;

struct st{
    int cnt;
    st(){
        cnt=0;
    }
    void push (int number){
        for (int i=2; i<=number; i++){
            if (number % i==0){
                cnt ++;
            }
        }
    }
    void check (){
        if (cnt==1){
            cout << "prime";
        }else cout << "composite";
    }
};
int main(){
    st s;
    int n;
    cin >> n;
    s.push (n);
    s.check();
    return 0;
}
#include <iostream>
#define null 1e9
using namespace std;

struct st{
    pair <int, string> * p1 ;
    pair <int, string> * p2;
    int topIndex;
    st(){
        topIndex = -1;
    }
    void push1(int a, string x){
        topIndex++;
        p1= make_pair(a, x);
    }

    
};
int main(){
    st s;
    int numbers;
    string firstname;
    while(cin >> numbers >> firstname){
        if (numbers==9) cout << numbers << " " << firstname;
        else if (numbers==10) s.push1(numbers, firstname);
        //else if (numbers==11) s.push2(numbers, firstname);
    }
    return 0;
}
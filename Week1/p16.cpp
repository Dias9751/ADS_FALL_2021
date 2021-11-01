#include <iostream>
using namespace std;
#define null 1e9
struct st{
    int a[100000];
    int cnt;
    int sum;
    int cnt2;

    st(){
        for (int i=0; i<100000; i++){
            a[i]=null;
        }
        cnt=-1;
        sum=0;
        cnt2=0;
    }

    void push(char x){
        cnt++;
       if ((a[0]==null && x==')') || (a[0]==null && x==')') || (a[0]==null && x==')')){
           sum =-1;
       }else{
           a[cnt]=x;
       }

    }
    void pop(){
        if(sum==-1) cout << "no";
        else if ((cnt==1 && a[0]=='(' && a[1]==')') || (cnt==1 && a[0]=='[' && a[1]==']') || (cnt==1 && a[0]=='{' && a[1]=='}')){
            cout << "yes";
        }
        else{
            for (int i=cnt-1; i>=0; i--){
            if (a[i]==')' && a[i-1]=='(') {a[i]=null; a[i-1]=null; }
            else if (a[i]=='}' && a[i-1]=='{') {a[i]=null; a[i-1]=null; }
            else if (a[i]==93 && a[i-1]==91) {a[i]=null; a[i-1]=null; }
            }
            if (a[0]==null) cout << "yes";
            else cout << "no";
        }
    }
};

int main(){
    st s;
    string str; 
    cin >> str;
    for(int i = 0; i < str.length(); ++i){
        s.push(str[i]);
    }
    
    s.pop();
   
    return 0;
}
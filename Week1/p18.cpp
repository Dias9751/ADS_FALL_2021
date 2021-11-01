#include <iostream>
#define null 1e9
using namespace std;

struct st{
    int a[100000];
    int cnt, sum, midle, midle2;
    st(){
        for (int i=0; i<100000; i++){
            a[i]=null;
        }
        cnt=-1;
        sum=null;
        midle = null;
        midle2= null;
    }

    void push (char simvol, int number){
        cnt++;
        if (simvol == 43 || a[0]==null){
            a[cnt]=number;
        }else{
            sum = cnt/2;
            midle=a[sum];
            a[sum]=number;
            cnt++;
            for (int i=sum+1; i<=cnt; i++){
                midle2=a[i];
                a[i]=midle;
                midle=midle2;
            }

        }
        
    }
    void pop(){
        cout << a[0]<< endl;
        for (int i=0; i<=cnt; i++){
            a[i]=a[i+1];
        }
        cnt--;
    }
};

int main(){
    st s;
    int n, b;
    char a;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> a;
        if (a=='+' || a== '*') {
            cin >> b;
            s.push (a, b);
        }else s.pop();
        
    }
    return 0;
}
/*
#include <iostream>
#include <deque>
using namespace std;

int main(){

    int n, x; cin >> n;
    char c;
    deque<int> dq, dq1;

    for(int i = 0; i < n; i++){
        
        cin >> c;

        if(c == '+'){
            cin >> x;
            if(dq1.empty()) dq1.push_front(x);
            else dq.push_front(x);
        }

        else if(c == '*'){
            cin >> x;
            dq.push_back(x);
        }


        else if(c == '-'){
            cout << dq1.back() << endl;
            dq1.pop_back();
        }

        if(dq.size() > dq1.size()){
            dq1.push_front(dq.back());
            dq.pop_back();
        }
    }

    return 0;
}
*/
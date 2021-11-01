#include <iostream>
using namespace std;

struct st{
    string str;
    int cnt;
    st(){
        cnt=-1;
    }

    void push (string x){
        for (int i=0; i<x.size(); i +=2){
            if (x[i]=='+' || x[i]=='*' || x[i]=='-'){
                if (i>3){ 
                    cnt++;
                    str[cnt]=x[i-3];
                }else if(x[i]=='+'){
                    cnt++;
                    str[cnt]=x[i-1]+x[i-2];
                    if (x[i+1]=='+' || x[i+1]=='*' || x[i+1]=='-'){
                        cnt++;
                        str[cnt]=x[i+1];
                    }
                }
                else if(x[i]=='-'){
                    cnt++;
                    str[cnt]=x[i-1]-x[i-2];
                    if (x[i+1]=='+' || x[i+1]=='*' || x[i+1]=='-'){
                        cnt++;
                        str[cnt]=x[i+1];
                    }
                }
                else if(x[i]=='*'){
                    cnt++;
                    str[cnt]=x[i-1]*x[i-2];
                    if (x[i+1]=='+' || x[i+1]=='*' || x[i+1]=='-'){
                        cnt++;
                        str[cnt]=x[i+1];
                    }
                }
            }
        }
    }

    void sum(){
        for (int i=0; i<str.size(); i ++){
            if(str[i]=='+'){
                cout << str[i-1]+str[i-2];
            }
            else if(str[i]=='-'){
                cout << str[i-1]-str[i-2];
            }
            else if(str[i]=='*'){
                cout << str[i-1]*str[i-2];
            }
            else cout << str;
        }
    }

};

int main(){
    st s;
    string str;
    cin >> str;
    s.push(str);
    s.sum();
}
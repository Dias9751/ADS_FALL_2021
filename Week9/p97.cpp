#include <iostream>
#include <vector>
using namespace std;
 
int f(string s, int n, int cnt){
    if (cnt==0) cnt = n-1;
    else cnt += n;
    string t = s.substr(1, n-1);
    if (n>1) return f(t, n-1, cnt);
    else return cnt-1;
}   
    
    
int main(){
    string s;
    cin >> s;
    int pi = f(s, s.size(), 0);
 
    cout << pi;
    return 0;
}
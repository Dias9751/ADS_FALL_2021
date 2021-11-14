#include <iostream>
#include <vector>
using namespace std;
int cnt=0;

vector<int> f(string s){
   int n = s.size();
   vector<int> pi(n);
   for(int i = 1; i < n; ++i){
       int j = pi[i-1];
       while(j > 0 && s[i] != s[j]){
           j = pi[j - 1];
       }
       if (j==0) cnt++;
       if(s[i] == s[j]) j = j + 1;
       pi[i] = j;
   }
   return pi;
}


int main(){

    string s;
    while (cin >> s){
        if (s == ".") break;
        vector<int> pi = f(s);
        int max1=0;
        for(int i = 0; i < pi.size(); ++i){
            if (max1<pi[i]) max1 = pi[i]; 
        }
        int ans = max1/cnt;
        cout << ans+1;
        max1=0;
        cnt = 0;
    }
    
    return 0;
}
#include <iostream>
#include <vector>

using namespace std;

int f(string s){
   int n = s.size();
   vector<int> pi(n);
   int ans;
   for(int i = 1; i < n; ++i){
       int j = pi[i-1];
       while(j > 0 && s[i] != s[j]){
           j = pi[j - 1];
       }
       if(s[i] == s[j]) j = j + 1;
       pi[i] = j;
       ans = j;
   }
   return ans;
}


int main(){
    string s, t, n;
    cin >> s >> t;
    
    n = t + "#" + s;
    int x=f(n);
    if (t.substr(x, t.size()) == s.substr(0, s.size()-x) && x>0){
        cout << x;
    }
    else{
        cout << "-1";
    }
        
    return 0;
    
}
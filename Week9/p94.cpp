#include <iostream>
#include <vector>

using namespace std;

void f(string s, string t){
   
    int n1 = s.size(), n2 = t.size();
    int cnt =0; 
    vector <int> pi(n1);
    for(int i = 0; i < n1-n2+1; ++i){
        if (s.substr(i, n2)==t){
            pi[cnt++]=i+1;
        }
    }
    if (cnt == 0) cout << "Not found";
    else{
        cout << cnt << endl;
        for (int i=0; i<cnt;i++){
            cout << pi[i] << " ";
        }
        cout << "\n\n";
    }
}


int main(){
    int n;
    cin >> n;
    string s, t;
    for (int i=0; i<n; i++){
        cin >> s >> t;
        f(s, t);
    }

    return 0;
}
#include <iostream>
using namespace std;

bool h(string str, string * patterns, int x){
    int n = str.length();
    int h[n];     // string hash
    int p[n];
    int cnt=0, max_cnt=0, sum=0;

    p[0] = 1;

    for(int i = 1; i < n; ++i){
        p[i] = p[i-1] * 31;
    }

    for(int i = 0; i < n; ++i){
        h[i] = (str[i] - 'a' + 1) * p[i];
        if(i > 0){
            h[i] += h[i-1];
        }
    }

    int ph = 0;   // ph - pattern hash
    bool res = false;
    for (int j=0;j<x; j++){
        string pattern = patterns[j];
        int m=pattern.length();
        for(int i = 0; i < m; ++i){
            ph += (pattern[i] - 'a' + 1) * p[i];
        }

        for(int i = 0; i + m - 1 < n; ++i){
            int j = i + m -1;
            int cur = h[j];
            if(i > 0){
                cur -= h[i-1];
            }
            if(ph * p[i] == cur){
               cnt++;
               res = true;
            }
            if (cnt>max_cnt) max_cnt =cnt;
        }
        ph =0; cnt=0;
        res = false;
    }

    for (int k=0;k<x; k++){
        string pattern = patterns[k];
        int m=pattern.length();
        for(int i = 0; i < m; ++i){
            ph += (pattern[i] - 'a' + 1) * p[i];
        }

        for(int i = 0; i + m - 1 < n; ++i){
            int j = i + m -1;
            int cur = h[j];
            if(i > 0){
                cur -= h[i-1];
            }
            if(ph * p[i] == cur){
               cnt++;
               res = true;
            }
            if (cnt==max_cnt){
                if (sum==0) cout << cnt << endl << patterns[k];
                sum++;
            }
        }
        ph =0; cnt=0; sum =0;
        res = false;
    }
    return res;
}

int main(){
    int n;
    while (cin >> n){
        if (n==0) break;
        string patterns[n];
        string main_letter;
        for (int i=0; i<n; i++){
            cin >> patterns[i];
        }
        cin >> main_letter;
        h(main_letter, patterns, n);
    }
    return 0;
}

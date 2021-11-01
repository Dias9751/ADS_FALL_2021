#include <iostream>
using namespace std;

int main(){
    int n, l, m, cnt=0;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    cin >> l >> m;
    int b[l][m];
    for (int i=0; i<l; i++){
        for (int j=0; j<m; j++){ 
            cin >> b[i][j];
        }
    }
    for (int k=0; k<n;k++){
        for (int i=0; i<l; i++){
            for (int j=0; j<m; j++){
                if (a[k]==b[i][j]){
                    cout << i << " " << j << endl;
                    cnt++;
                }
            }

        }
        if (cnt==0) cout << "-1" << endl;
        cnt=0;
    }
    return 0;
}
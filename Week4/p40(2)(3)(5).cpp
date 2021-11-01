#include <iostream>
#include <set>                       // 2^i*3^j*4^k=? осыны табу керек
using namespace std;                 //   осынын N саны каншага тен
int main(){                          //  2^0*3^0*5^0=1   1-шы сан
    set<int> s;                      //  2^1*3^0*5^0=2   2-шы сан
    s.insert(1);                     // 2^1*3^1*5^0=6

    int n, cur = -1;                 //  2^3*3^0*5^0=8

    cin >> n;

    while(n-- > 0){
        cur = *s.begin();            // 1 (1-інші) 2(2-інші) 3 4 5 6(6-ыншы) 8(7-інші) 9(8-інші) ....... x(n-ыншы)
        s.erase(s.begin()); // erase удаляет
        s.insert(cur * 2);           //   _____          n-шы сан каншага тен
        s.insert(cur * 3);
        s.insert(cur * 5);
    }

    cout << cur << endl;

    return 0;
}
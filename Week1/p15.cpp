#include <iostream>
using namespace std;

struct st{
    int a[2][10];
    int indexofNumbers, indexofNumbers2, moves, i1, i2, k;
    st(){
        indexofNumbers = -1;
        indexofNumbers2=-1;
        moves=0;
        i1=0;
        i2=0;
        k=0;
        for (int i=0; i<2; i++){
            for(int j=0; j<10; j++){
                a[i][j]=-1;
            }
        }
    }

    void function(int numbers){
        if (indexofNumbers < 5 ){
            indexofNumbers++;
            a[0][indexofNumbers] = numbers;
        }else{
            indexofNumbers2++;
            a[1][indexofNumbers2]= numbers;
        }
    }
    void check(){
        while (a[0][9]==-1 || a[1][9]==-1){
            if (moves>10*10*10*10*10*10) break;
            moves++;
            for (int j=0; j<10; j++){
                if (a[0][j] ==0 && a[1][j]==9){
                    for (int i=0; i<10; i++){
                        if (a[0][i+1]!= -1){
                            a[0][i]=a[0][i+1];
                            k++;
                        }
                    }
                    a[0][k]=0;
                    a[0][k+1]=9;
                    k=0;
                    for (int i=0; i<10; i++){
                        if(a[1][i+1]!= -1){
                        a[1][i]=a[1][i+1];
                        k++;
                        }
                    }
                    a[1][k]=-1;
                    k=0;
                }else if (a[0][j] ==9 && a[1][j]==0){
                    for (int i=0; i<10; i++){
                        if (a[1][i+1]!= -1){
                            a[1][i]=a[1][i+1];
                            k++;
                        }
                    }
                    a[1][k]=9;
                    a[1][k+1]=0;
                    k=0;
                    for (int i=0; i<10; i++){
                        if (a[0][i+1]!= -1){
                            a[0][i]=a[0][i+1];
                            k++;
                        }
                    }
                    a[0][k]=-1;
                    k=0;
                }else if (a[0][j] > a[1][j]){
                    i1=a[0][j];
                    i2=a[1][j];
                    for (int i=0; i<10; i++){
                        if (a[0][i+1]!= -1){
                            a[0][i]=a[0][i+1];
                            k++;
                        }
                    }
                    a[0][k]=i1;
                    a[0][k+1]=i2;
                    k=0; i1=0; i2=0;
                    for (int i=0; i<10; i++){
                        if(a[1][i+1]!= -1){
                        a[1][i]=a[1][i+1];
                        k++;
                        }
                    }
                    a[1][k]=-1;
                    k=0;
                }else{
                    i1=a[0][j];
                    i2=a[1][j];
                    for (int i=0; i<10; i++){
                        if (a[1][i+1]!= -1){
                            a[1][i]=a[1][i+1];
                            k++;
                        }
                    }
                    a[1][k]=i1;
                    a[1][k+1]=i2;
                    k=0; i1=0; i2=0;
                    for (int i=0; i<10; i++){
                        if (a[0][i+1]!= -1){
                            a[0][i]=a[0][i+1];
                            k++;
                        }
                    }
                    a[0][k]=-1;
                    k=0;
                }
            }
        }
        if (a[0][9]==-1){
            cout << "second" << moves+1;
        }else{
            cout << "first" << moves+1;
        }
    }
};
int main(){
    st s;
    int x;
    for (int i=0; i<10; i++){
        cin >> x;
        s.function(x);
    }
    s.check();
    
    return 0;
}
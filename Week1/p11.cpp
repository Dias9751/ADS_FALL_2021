#include <iostream>
using namespace std;
#define null 1e9
/*struct node{
    int val;
    node * next;
    node * prev;
    node(int x){
        val = x;
        next = NULL;
        prev = NULL;
    }
};*/
struct st{
    private:
        int a[100000];
        int indexofNumbers;
    
    public:
    st(){
        indexofNumbers=-1;
    }

    bool error(){
    return indexofNumbers  < 0;
    }
    void push(int x){
       indexofNumbers++;
       a[indexofNumbers]= x;
       cout << "ok\n";
    }
    void topandpop(){
        if(error()) cout << "error\n";
        else{
            cout << a[indexofNumbers-1] << endl;
            a[indexofNumbers-1]=null;
            indexofNumbers--;
        }
    }
    void back(){
        //cout << indexofNumbers;
        if(error()) cout << "error\n";
        else cout << a[indexofNumbers-1] << endl;   
    }
    void size(){
        cout << indexofNumbers;
        
    }
    void clear(){
        while (indexofNumbers!=-1){
            a[indexofNumbers-1]=null;
            indexofNumbers--;
        }
        cout << "ok\n";
    }
    
};

int main(){
    string someoperation;
    int numbers;

    st s;

    while (true){
        cin >> someoperation;
        if (someoperation == "exit"){
            cout << "bye";
            return 0;
        }
        if (someoperation == "pop")
            s.topandpop();
        if (someoperation == "back")
            s.back();
        if (someoperation == "size")
            s.size();
        if (someoperation == "clear")
            s.clear();
        if (someoperation == "push"){
            cin >> numbers;
            s.push(numbers);
        }
    } 
}


/*struct node{
    int val;
    node * next;
    node * prev;
    node(int x){
        val = x;
        next = NULL;
        prev = NULL;
    }
};
struct st{
    private:
        node *tail;
        int indexofNumbers;
    
    public:
    st(){
        tail = NULL;
        indexofNumbers=0;
    }

    void push(int x){
       node * item = new node(x);
       if(tail == NULL){
           tail = item;
       }else{
            tail->next = item;
            item->prev = tail;
            tail = item;
       }
       indexofNumbers++;
       cout << "ok\n";
    }
    void topandpop(){
        if(tail != NULL){
            cout << tail->val;
            tail = tail->prev;
            if(tail != NULL){
                tail->next = NULL;
            }
            indexofNumbers--;
        }else{ cout << "error\n"; }
    }
    void back(){
        if(tail != NULL){
            cout << tail->val << "\n";
        }else{ 
            cout << "error\n";
        }
    }
    void size(){
        cout << indexofNumbers;
        
    }
    void clear(){
        if (tail == NULL){
            cout << "ok\n";
        }else{ 
            while (tail != NULL){
                tail = tail->prev;
            if(tail != NULL){
                tail->next = NULL;
            }
            indexofNumbers--;
            }
            cout << "ok\n";
        }
    }
};

int main(){
    string someoperation;
    int numbers;

    st  * s = new st;

    while (true){
        cin >> someoperation;
        if (someoperation == "exit"){
            cout << "bye";
            return 0;
        }
        if (someoperation == "pop")
            s->topandpop();
        if (someoperation == "back")
            s->back();
        if (someoperation == "size")
            s->size();
        if (someoperation == "clear")
            s->clear();
        if (someoperation == "push"){
            cin >> numbers;
            s->push(numbers);
        }
    } 
}
*/
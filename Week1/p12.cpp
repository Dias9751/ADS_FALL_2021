#include <iostream>
using namespace std;

struct node{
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
        node * head;
        int indexofNumbers;
    
    public:
    st(){
        head = NULL;
        indexofNumbers=0;
    }

    void push(int x){
       node * item = new node(x);
       if(head == NULL){
           head = item;
       }else{
            head->next= item->prev;
            item->prev = item->next;
            item->next = item;
       }
       indexofNumbers++;
       cout << "ok\n";
    }
    void frontandpop(){
        if(head != NULL){
            cout << head->val;
            head = head->next;
            if(head != NULL){
                head->prev = NULL;
            }
            indexofNumbers--;
        }else{ cout << "error\n"; }
    }
    void front(){
        if(head != NULL){
            cout << head->val;
        }
    }
    void size(){
        cout << indexofNumbers;
        
    }
    void clear(){
        if (head == NULL){
            cout << "error";
        }else{ 
            while (head != NULL){
                head = head->next;
            if(head != NULL){
                head->prev = NULL;
            }
            indexofNumbers--;
            }
            cout << "ok\n";
        }
    }
    string exit(){
        return "bye";
    }
};

int main(){
    string someoperation;
    int numbers;

    st  * s = new st;

    while (cin >> someoperation){
        if (someoperation == "push"){
            cin >> numbers;
            s->push(numbers);
        }else if (someoperation == "pop"){
            s->frontandpop();
        }else if (someoperation == "back"){
            s->front();
        }else if (someoperation == "size"){
            s->size();
        }else if (someoperation == "clear"){
            s->clear();
        }else if (someoperation == "exit"){
            s->exit();
            break;
        }
    } 
    cout << s->exit();
    return 0;
}
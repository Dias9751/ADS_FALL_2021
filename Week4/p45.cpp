#include <iostream>
using namespace std;

struct node{
    int val;
    node * left;
    node * right;
    node(int x){
        val = x;
        left= NULL;
        right=NULL;
    }
};

struct bst{
private:
    node * root; 

    node * add(node * cur, int x){
        if (cur==NULL) return new node(x);
        if (cur->val<x) cur->right=add(cur->right, x);
        if (cur->val>x)  cur->left= add(cur->left, x);
        return cur;
    }

    void check (node * cur){
        int cnt=0;
        if (cur != NULL){
            if (check_left(cur->left)==false) cnt++;
            if (check_right(cur->right)==false) cnt++;
            if (cnt==0) cout << cur->val <<endl;
            cnt=0;
            check(cur->left);
            //cout << cur->val;
            check(cur->right);
        }
    }
    bool check_left(node * cur){
        if (cur==NULL) return true;
        return false;
    }
    bool check_right(node * cur){
        if (cur==NULL) return true;
        return false;
    }
    /*void print(node * cur){
        if(current != NULL){
            print(cur->left);
            cout << cur->val <<endl;
            print(cur->right);
        }
    }*/
public:
    bst(){
        root = NULL;
    }
    void add(int x){
        node * res = add(root, x);
        if (root==NULL){
            root= res;
        }
    }

   /* void print(){
       print(root);
    }*/
    void check(){
        check(root);
    }
};



int main(){

    bst * tree = new bst();

    int n;
    while (cin >> n){
        if (n==0) break;
        tree->add(n);
    }   
    tree->check();
    return 0;
}
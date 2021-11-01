#include <iostream>
using namespace std;

struct node{
    long long val;
    node * left;
    node * right;
    node(long long x){
        val = x;
        left= NULL;
        right=NULL;
    }
};

struct bst{
private:
    node * root; 
    node * add(node * cur, long long x){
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
            cout << cnt << " ";
            cnt=0;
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
   
public:
    bst(){
        root = NULL;
    }
    void add(long long x){
        node * res = add(root, x);
        if (root==NULL){
            root= res;
        }
    }
   
    
    void check2(node * cur, node * cur2){
        if (cur==cur2){   // cur != NUUL  && cur2 !=NULL
        check(cur->left);
        check(cur->right);
        check2(cur->left, cur->right);
        }else{
            check(cur->left);
            check(cur->right);
            check(cur2->left);
            check(cur2->right);
        }
    }
    void check1(){
        node * temp1= root;
        node * temp2 = root;
        check2(temp1, temp2);
        /*check2(temp1->left);
        check2(temp1->right);
    }*/
    }
};



int main(){

    bst * tree = new bst();
    int n;
    long long x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        tree->add(x);
    }   
    tree->check1();
    return 0;
}
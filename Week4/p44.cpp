#include <iostream>
using namespace std;

struct node{
    int val;
    node * left;
    node * right;
    node(int x){
        val = x;
        left = NULL;
        right = NULL;
    }
};

struct bst{
private:
    node * _root;
    node * add(node * current, int x){
        if(current == NULL) return new node(x);

        if(current->val < x){
            current->right = add(current->right, x);
        }

        if(current->val > x){
            current->left = add(current->left, x);
        }

        return current;
    }

    void print(node * current){
        if(current != NULL){
            print(current->left);
            cout << current->val <<endl;
            print(current->right);
        }
    }

public:
    bst(){
        _root = NULL;
    }

    void add(int x){
        node * res = add(_root, x);
        if(_root == NULL){
            _root = res;
        }
    }
   
    void print(){
        print(_root);
    }

};

int main(){
    bst * tree = new bst();
    
    int n;
    while (cin >> n){
        if (n==0) break;
        tree->add(n);
    }
    
    tree->print();
    return 0;
}
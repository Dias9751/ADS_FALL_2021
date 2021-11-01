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
    int cnt;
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
            cnt++;
            print(current->left);
            print(current->right);
        }
    }

public:
    bst(){
        _root = NULL;
        cnt=0;
    }

    void add(int x){
        node * res = add(_root, x);
        if(_root == NULL){
            _root = res;
        }
    }
    void print(){
        print(_root);
        cout << cnt;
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
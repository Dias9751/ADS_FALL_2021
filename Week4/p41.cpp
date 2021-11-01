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

    int height(node * current){
        if (current == NULL) return 0;
        int height_right= height(current->right);
        int height_left= height(current->left);
        return max(height_left, height_right)+1;
    }
    
    /*void print(node * current, int level){
        if(current != NULL){
            print(current->left, level + 1);
            cout << current->val << " " << level << endl;
            print(current->right, level + 1);
        }
    }*/
  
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
    void height(){
        cout << height(_root);
    }
};

int main(){
    bst * tree = new bst();
    int n;
    while (cin >> n){
        if (n==0) break;
        tree->add(n);
    }
    tree->height();
    return 0;
}
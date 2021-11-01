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
    int height_1(node * current, int cnt){
        if (current == NULL) return 0;
        
            int height_right1= height_1(current->right, cnt);
            int height_left1= height_1(current->left, cnt);
        return max(height_left1, height_right1)+1;
    }
    int height_2(node * current, int sum){
        if (current == NULL) return 0;
            int height_right2 = height_2(current->right, sum);
            int height_left2= height_2(current->left, sum);
        return max(height_left2, height_right2)+1;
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
    void height(){
        int first = height_1(_root->left, 0);
        int second = height_2(_root->right, 0);
        if (abs(first - second)<=1) cout << "YES";
        else cout << "NO";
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
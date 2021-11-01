#include <iostream>
using namespace std;

struct Node {
    string val;
    int cnt;
    Node * next;

    Node(string x) {
        val = x;
        next = NULL;
        cnt = 1;
    }
};

struct ll {
    Node * head;
    int size;

    ll() {
        head = NULL;
        size = 0;
    }

    void push(string x) {
        if (head == NULL) {
            Node * node = new Node(x);
            head = node;
            return; 
        }
        if (head->val > x) {
            Node * node = new Node(x);
            node->next = head;
            head = node;
            return;
        }
        Node * temp = head;
        if (head->val == x) {
            head->cnt++;
            return;
        }

        while (temp->next && temp->next->val <= x) {
            if (temp->next->val == x) {
                temp->next->cnt++;
                return;
            }
            temp = temp->next;
        }
        Node * node = new Node(x);
        Node * next = temp->next;
        temp->next = node;
        node->next = next;
    }

    void show() {
        Node * cur = head;
        while (cur) {
            cout << cur->val << " " << cur->cnt << endl;
            cur = cur->next;
        }
    }
};

void write()
{
    string str;
    ll l = ll();
    
    while (cin >> str) {
        l.push(str);
    }
    Node * cur = l.head;
    
    while (cur) {
        Node * node = new Node(cur->val);
        node->cnt = cur->cnt;
        cur = cur->next;
    }
    l.show();
}
 
int main()
{
    freopen("output.txt", "w", stdout);
    freopen("input.txt", "r", stdin);
    write();
    return 0;
}
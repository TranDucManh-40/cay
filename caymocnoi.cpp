#include <iostream>
#include <string>
using namespace std;

struct node {
    string ten;
    node* left;
    node* right;
};
struct tree {
    node* root = NULL;
};
node* taonode(const string& s) {
    node* p = new node;
    p->ten = s;
    p->left = NULL;
    p->right =NULL;
    return p;
}
node* themtrai(node* root, const string& x, const string& s) {
    if (!root) return NULL;
    if (root->ten == x && !root->left) {
        root->left = taonode(s);
        return root->left;
    }
    node* p = themtrai(root->left, x, s);
    if (p) return p;
    return themtrai(root->right, x, s);
}
node* themphai(node* root, const string& x, const string& s) {
    if (!root) return nullptr;
    if (root->ten == x && !root->right) {
        root->right = taonode(s);
        return root->right;
    }
    node* p = themphai(root->left, x, s);
    if (p) return p;
    return themphai(root->right, x, s);
}
void duyettruoc(node* root) {
    if (!root) return;
    cout << root->ten << " ";
    duyettruoc(root->left);
    duyettruoc(root->right);
}
void duyetgiua(node* root) {
    if (!root) return;
    duyetgiua(root->left);
    cout << root->ten << " ";
    duyetgiua(root->right);
}
void duyetsau(node* root) {
    if (!root) return;
    duyetsau(root->left);
    duyetsau(root->right);
    cout << root->ten << " ";
}
bool cayrong(node* root) {
    return root == NULL;
}

int main() {
    tree T;
    T.root = taonode("A");
    themtrai(T.root, "A", "A1");
    themphai(T.root, "A", "A2");
    themtrai(T.root, "A1", "A1.1");
    themphai(T.root, "A1", "A1.2");
    themtrai(T.root, "A2", "A2.1");
    themphai(T.root, "A2", "A2.2");
    cout << "\nDuyet truoc: ";
    duyettruoc(T.root);
    cout << "\nDuyet giua: ";
    duyetgiua(T.root);
    cout << "\nDuyet sau: ";
    duyetsau(T.root);
    cout << endl;
    return 0;
}

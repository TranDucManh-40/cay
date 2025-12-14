#include <iostream>
using namespace std;
struct node {
    string ten;
};
struct tree {
    node x[100];
    int n;
};
bool cayrong(tree& root) {
    return root.n == 0;
}
void themtrai(tree& root, string x, string y) {
    for (int i = 0; i < root.n; i++) {
        if (root.x[i].ten == x) {
            int left = 2 * i + 1;
            root.x[left].ten = y;
            if (left >= root.n) root.n = left + 1; 
            return;
        }
    }
}
void themphai(tree& root, string x, string y) {
    for (int i = 0; i < root.n; i++) {
        if (root.x[i].ten == x) {
            int right = 2 * i + 2;
            root.x[right].ten = y;
            if (right >= root.n) root.n = right + 1;
            return;
        }
    }
}
void duyettruoc(tree& root, int i = 0) {
    if (i >= root.n || root.x[i].ten == "") return;
    cout << root.x[i].ten << " ";
    duyettruoc(root, 2 * i + 1);
    duyettruoc(root, 2 * i + 2);
}
void duyetgiua(tree& t, int i = 0) {
    if (i >= t.n || t.x[i].ten == "") return;
    duyetgiua(t, 2 * i + 1);
    cout << t.x[i].ten << " ";
    duyetgiua(t, 2 * i + 2);
}
void duyetsau(tree& t, int i = 0) {
    if (i >= t.n || t.x[i].ten == "") return;
    duyetsau(t, 2 * i + 1);
    duyetsau(t, 2 * i + 2);
    cout << t.x[i].ten << " ";
}
int main() {
    tree T;
    T.n = 1;
    T.x[0].ten = "A";
    themtrai(T, "A", "A1");
    themphai(T, "A", "A2");
    themtrai(T, "A1", "A1.1");
    themphai(T, "A1", "A1.2");
    themtrai(T, "A2", "A2.1");
    themphai(T, "A2", "A2.2");
    cout << "\nDuyet truoc: ";
    duyettruoc(T);
    cout << "\nDuyet giua: ";
    duyetgiua(T);
    cout << "\nDuyet sau: ";
    duyetsau(T);
    cout << endl;
    return 0;
}

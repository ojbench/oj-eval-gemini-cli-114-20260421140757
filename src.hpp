#include<algorithm>

void Init(int **&p,int n){
    p = new int*[n + 1];
    for (int i = 0; i <= n; ++i) {
        p[i] = nullptr;
    }
}
void Add_element(int **&p,int x,int y){
    if (p[x] == nullptr) {
        p[x] = new int[3];
        p[x][0] = 1; // size
        p[x][1] = 1; // capacity
        p[x][2] = y;
    } else {
        if (p[x][0] == p[x][1]) {
            int *old = p[x];
            p[x] = new int[old[1] * 2 + 2];
            p[x][0] = old[0];
            p[x][1] = old[1] * 2;
            for (int i = 0; i < p[x][0]; ++i) {
                p[x][i + 2] = old[i + 2];
            }
            delete[] old;
        }
        p[x][p[x][0] + 2] = y;
        p[x][0]++;
    }
}
int Get_element(int **&p,int x,int k){
    return p[x][k + 1];
}
void Clear(int **&p,int n){
    for (int i = 0; i <= n; ++i) {
        if (p[i]) {
            delete[] p[i];
        }
    }
    delete[] p;
    p = nullptr;
}

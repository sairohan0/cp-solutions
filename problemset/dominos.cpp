#include <bits/stdc++.h>

using namespace std;

int min_dominoes(int m, int n) {
    if(m==0 || n==0) {
        return 0;
    }
    if(m==1) {
        if(n==1) {
            return 0;
        }
        return min_dominoes(m,n-2) + 1;
    }
    return min_dominoes(m-2,n) + n;
}
int main() {
    int m,n;
    cin >> m >> n;
    cout << min_dominoes(m,n) << endl;
    return 0;    
}
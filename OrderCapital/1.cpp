#include <bits/stdc++.h>

using namespace std;

void Greedygood(int n, int m) {
    if(n==1 || m==1) {
        cout << "NO" << endl;
        return;
    }
    if(n==2 && m==2) {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    return;
}

int main() {
    int t;
    cin >> t;
    for(int i=0;i<t;i++) {
        int n,m;
        cin>>n>>m;
        Greedygood(n,m);
    }
    return 0;
}
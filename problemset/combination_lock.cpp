#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    bitset<360> b;
    if(n==0) cout << "YES" << endl;
    int x1;
    cin >> x1;
    b[x1] = 1;
    b[360-x1] = 1;
    for(int i=0;i<n-1;i++) {
        int x;
        cin >> x;
        b = (b>>x | b<<(360-x)) | (b<<x | b>>(360-x));
    }
    if(b[0]==1) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}
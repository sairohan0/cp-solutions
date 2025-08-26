#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> b(101,0);
        vector<int> a(n);
        bool alpha = false;
        for(auto i=0;i<n;i++) {
            cin >> a[i];
            b[a[i]]++;
            if(b[a[i]]>=2) {
                alpha = true;
            }
        }
        if(alpha) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}
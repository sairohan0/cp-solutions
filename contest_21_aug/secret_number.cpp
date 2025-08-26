#include <bits/stdc++.h>

using namespace std;

int main() {
    unsigned long long t;
    cin >> t;
    while(t--) {
        unsigned long long n;
        cin >> n;
        unsigned long long p = 10;
        vector<unsigned long long int> x;
        while(n>=p+1) {
           // cout << p << " " << n << endl;
            if(n%(p+1)==0) {
                x.push_back(n/(p+1));
            }
            p = 10*p;
        }
        if(x.size()==0) cout << 0 << endl;
        else {
            cout << x.size() << endl;
            for(auto i = x.size()-1;i>=1;i--) {
                cout << x[i] << " ";
            }
            cout  << x[0] << endl;
        }
    }
}
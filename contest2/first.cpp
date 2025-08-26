#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin>>t;
    for(int i=0;i<t;i++) {
        int n,k,p;
        cin >> n >> k >> p;
        if(abs(k)/abs(p) > n) cout << -1 << endl;
        else {
            if(abs(k)%abs(p)==0) {
                cout << abs(k)/abs(p) << endl;
            }
            else {
                if(abs(k)/abs(p)==n) cout << -1 << endl; 
                else {
                    cout << (abs(k)/abs(p))+1 << endl;
                }

            }                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           
        }
    }
}
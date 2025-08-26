#include <bits/stdc++.h>

using namespace std;

int main() {
    unsigned long long t;
    cin >> t;

    while(t--) {
        unsigned long long int n,k;
        cin >> n >> k;
        vector<unsigned long long int> S(n,0);
        vector<unsigned long long int> T(n,0);
      //  vector<unsigned long long int> s((k/2)+1,0);
       // vector<unsigned long long int> t((k/2)+1,0);
        map<unsigned long long int, long long int> m; 
       for(int i=0;i<n;i++) {
            cin >> S[i];
            if(S[i]%k > k/2) {
                if(m.find(k-(S[i]%k))!=m.end()) {
                    m[(k-(S[i]%k))]++;
                } else {
                    m.insert({k-(S[i]%k),1});
                }    
            } else {
                if(m.find(S[i]%k)!=m.end()) {
                    m[S[i]%k]++;
                } else {
                    m.insert({S[i]%k,1});
                }
            }
        }
        for(unsigned long long int i=0;i<n;i++) {
            cin >> T[i];
            if(T[i]%k > k/2) {
                if(m.find(k-(T[i]%k))!=m.end()) {
                    m[k-(T[i]%k)]--;
                }
            } else {
                if(m.find(T[i]%k)!=m.end()) m[T[i]%k]--;
            }
        }
        bool is = true;
        for(auto &it:m) {
            if(it.second != 0) {
                is = false;
                break;
            }
        }
        if(is) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
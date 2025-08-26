#include <bits/stdc++.h>

using namespace std;

bool call_1(vector<uint32_t> a, vector<uint32_t> b) {
    for(int i=0;i<a.size()-1;i++) {
        if(a[i]!=b[i]) {
          //  cout << (a[i]^a[i+1]) << endl;
            if((a[i]^a[i+1])!=b[i]) {
                return false;
            }
        }
    }
    if(a[a.size()-1]!=b[b.size()-1]) {
        return false;
    }
    return true;
}

bool call_2(vector<uint32_t> a, vector<uint32_t> b) {
     if(a[a.size()-1]!=b[b.size()-1]) {
        return false;
    }
    for(int i=a.size()-2;i>=0;i--) {
        if(a[i]!=b[i]) {
            a[i] = a[i]^a[i+1];
            if(a[i]!=b[i]) {
                return false;
            }
        }
    }
    return true;
}


bool call(vector<uint32_t> &a, vector<uint32_t> &b, int p) {
    int n = a.size();
    int start = a[p];
    vector<uint32_t> ga(n);
    for(int i=p;i<n;i++) {
        ga[i] = a[i];
    }
    while(p<=n-1) {
        int x = p;
        //cout << p << endl;
    while(a[p]!=b[p] && x<=n-2) {
        a[p] = a[p]^a[x+1];
        x++;
    }
    if(x==n-1) {
        if(a[p]!=b[p]) return false;
        for(int i=p+1;i<=n-1;i++) {
            a[i] = ga[i-1]^a[i-1];
            if(a[i]!=b[i]) {
                return false;
            }

        }
        return true;
    }
    for(int i=p+1;i<=x-1;i++) {
        a[i] = ga[i-1]^a[i-1];
        if(a[i]!=b[i]) {
            return false;
        }
    }
    if(x==p) {
        p = x+1;

    } else p = x;
    }
    return true;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<uint32_t> a(n);
        vector<uint32_t> b(n);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];
        bool ans = call(a,b,0);
        if(ans) cout << "YES" << endl;
        else cout << "NO" << endl;
       
    }
}
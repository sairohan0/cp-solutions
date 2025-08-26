#include <bits/stdc++.h>

using namespace std;

void build(vector<vector<int>> &f, vector<vector<int>> &v, string &a, string &b) {
    int n = f.size();
    if(v[0][0]==0) {
        f[0][0] = 0;
    } else {
        f[0][0] = 1;
    }
    for(int i=1;i<n;i++) {
        if(b[i]!=b[i-1]) {
            f[0][i] = f[0][i-1]+1;
        } else {
            f[0][i] = f[0][i-1];
        }
    }
    for(int i=1;i<n;i++) {
        if(a[i]!=a[i-1]) {
            f[i][0] = f[i-1][0]+1;
        } else {
            f[i][0] = f[i-1][0];
        }
    }
    for(int i=1;i<n;i++) {
        for(int j=1;j<n;j++) {
            if(a[i]!=a[i-1]) {
                if(b[j]!=b[j-1]) {
                    f[i][j] = min(f[i][j-1]+1, f[i-1][j]+1);
                } else {
                    f[i][j] = min(f[i][j-1], f[i-1][j]+1);
                }
            } else {
                 if(b[j]!=b[j-1]) {
                    f[i][j] = min(f[i][j-1]+1, f[i-1][j]);
                } else {
                    f[i][j] = min(f[i][j-1], f[i-1][j]);
                }
            }
        }

    }

}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string a,b;
        cin >> a >> b;
        vector<vector<int>> v(n, vector<int>(n,0));
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                v[i][j] = (a[i]-'0')^(b[i]-'0');
            }
        }
        vector<vector<int>> f(n, vector<int>(n,0));
        build(f, v, a, b);
        int answer = 0;
        for(int i=0;i<n;i++) {for(int j=0;j<n;j++) 
            {answer = answer + f[i][j];
             cout << i << " " << j << " " << f[i][j] << endl;
            }}
        
        cout << answer << endl;
    }
}
#include <bits/stdc++.h>

using namespace std;

#define MAX  1000000007;


int wafu(vector<int> &v, int k) {
    int n = v.size();
    k = min(k,n);
    sort(v.begin(), v.end());
    vector<int> dp(k+1);
    vector<int> sp(k+1);
    dp[0] = 0;
    sp[0] = 0;
    for(int i=1;i<=k;i++) {
      //  cout << dp[i-1] << endl;
        dp[i] = v[i-1] + sp[i-1];
        sp[i] = sp[i-1] + ((dp[i]*(dp[i]-1))/2);
    }
    int answer = 1;
    for(int i=1;i<=k;i++) {
        answer = (answer*dp[i])%MAX;
    }
    return answer;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,k;
        cin >> n >> k;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        cout << wafu(a,k) << endl;
    }
}
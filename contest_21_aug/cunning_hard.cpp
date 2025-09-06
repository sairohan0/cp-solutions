#include <bits/stdc++.h>

using namespace std;

//vector<unsigned long long> p_3;
vector<long long> p_3;


int main() {
    long long t;
    cin >> t;
    for(auto i=1;i<=1e9;i=i*3) {
        p_3.push_back(i);
    }
    while(t--) {
        long long n, k;
        cin >> n >> k;
    //    vector<pair<long long, long long>> v;
        vector<long long> dp(23,0);
        auto j = p_3.size()-1;
        //cout << 2 << endl;
        long long gamma = n;
        while(j>=0 && gamma>0) {
            if(gamma>=p_3[j]) {
                dp[j] = dp[j] + (gamma/p_3[j]);
                gamma = gamma-(gamma/p_3[j])*(p_3[j]);
                
            }
            j=j-1;
        }
    
        #if 0
        for(auto www:v) {
            cout << www.first << " " << www.second << endl;
        }
        #endif
        
        vector<long long> prefix_sum(23,0);
        prefix_sum[0] = dp[0];
        for(auto i=1;i<=22;i++) {
            prefix_sum[i] = prefix_sum[i-1]+dp[i];
        }
        if(prefix_sum[22]>k) {
            cout << -1 << endl;
            continue;
        }
        vector<long long> cost(23,0);
        cost[0] = 3*dp[0];
        for(auto i=1;i<=22;i++) {
            cost[i] = cost[i-1]+ (dp[i]*((3*p_3[i])+(i*p_3[i-1])));
        }
        int i =22;
        while(i>=1) {
            if(dp[i]!=0) {
                if(prefix_sum[i-1]+3*dp[i]>k) {
                    break;
                }
                dp[i-1] = dp[i-1]+3*dp[i];
            }
            i = i-1;
        }
       // cout << i << endl;
        if(i==0) {
            cout << 3*n << endl;
        } else {
            long long answer = cost[i-1];
            long long q = dp[i];
            k = k-(prefix_sum[i-1]);
        //    cout << dp[i] << endl;
          //  cout << k << endl;
            if(k==(3*dp[i])) {
                cout << answer +  (3*dp[i]*((3*p_3[i-1])+((i-1)*p_3[i-2]))) << endl;
            } else {
                if((k-q)%2==0) {
                    answer = answer + 3*((k-q)/2)*((3*p_3[i-1])+((i-1)*p_3[i-2]));
                    cout << answer + (((3*q-k)/2)*((3*p_3[i])+((i)*p_3[i-1]))) << endl;
                } else {
                    answer = answer + 3*((k-q-1)/2)*((3*p_3[i-1])+((i-1)*p_3[i-2]));
                    cout << answer + (((3*q-k+1)/2)*((3*p_3[i])+((i)*p_3[i-1]))) << endl;
                }
            }
        }
        
    }
    return 0;
}
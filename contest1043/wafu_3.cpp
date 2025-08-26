#include <bits/stdc++.h>
#include <cmath>

#define MOD 1000000007;

using namespace std;

bool check(unsigned long long alpha,unsigned long long beta) {
    if(beta < 63) {
            if (alpha >= (1LL << beta)) return true;
            else return false;}
    else {
        return false;
    }
}


unsigned long long int wafu(vector<unsigned long long int> &v, unsigned long long int k) { 
    unsigned long long n = v.size();
    sort(v.begin(),v.end());
    unsigned long long i=0;
    unsigned long long answer = 1;
    while(k>0 && (i<=n-1)) {
        bool al = check(k,v[i]-1);
        if(al) {
            k = k-(1LL<<(v[i]-1));
            unsigned long long int j = 1;
            unsigned long long int prefix_product = 1;
            unsigned long long int final_product = 1;
            while(j<=v[i]) {
                final_product = (j*(prefix_product))%MOD;
                prefix_product = (prefix_product*final_product)%MOD;
                j++;
            }
            answer = (answer*final_product)%MOD;
            i++;
        } else {
            if(k==1) {
                answer = (answer*v[i])%MOD;
                k--;
            } else {
                k = k-1;
                answer = (answer*v[i])%MOD;
                unsigned long long j = 1;
                while(k>0) {
                    while(check(k+1,j)) {
                        j++;
                    }
                    k = (k+1)-(1LL<<(j-1));
                    unsigned long long int p = 1;
                    unsigned long long int final_product = 1;
                    unsigned long long int prefix_product = 1;
                    unsigned long long int answer_product = 1;
                    while(p<=j-1) {
                        final_product = (p*prefix_product)%MOD;
                        prefix_product = (prefix_product*final_product)%MOD;
                        answer_product = (answer_product*final_product)%MOD;
                        p++;
                    }
                    answer =  (answer*answer_product)%MOD;
                    if(k==0) {
                        break;
                    }
                    k = k-1;
                    answer = (answer*j)%MOD;
                    j = 1;
                }
                break;
            }
        }
    }
    return answer;
}

int main() {
    unsigned long long int t;
    cin >> t;
    while(t--) {
        unsigned long long n,k;
        cin >> n >> k;
        vector<unsigned long long> a(n);
        for(auto i=0;i<n;i++) cin >> a[i];
        cout << wafu(a,k);
        cout << endl;
    }
}
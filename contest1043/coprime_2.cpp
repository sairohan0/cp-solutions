#include <bits/stdc++.h>

using namespace std;

constexpr int V = 1e6 + 10;


void sieve(vector<long long> &mu) {
    unsigned long long m = mu.size()-1;
    vector<bool> is_prime(m+1, true);
    is_prime[0] = false;
    is_prime[1] = false;
    vector<long long> primes;
    for(auto i=2;i<=m;i++) {
        if(is_prime[i]) {
            primes.push_back(i);
            mu[i] = -1;
        }
        for(auto j=0;j<primes.size() && i*primes[j]<=m;j++) {
            is_prime[i*primes[j]] = false;
            if(i%primes[j]==0) {
                mu[i*primes[j]] = 0;
                break;
            }
            mu[i*primes[j]] = mu[i]*mu[primes[j]];
        }
    }
}

void  coprime_exist(vector<long long> &coprime, vector<long long> &a, unsigned long long max, unsigned long long min) { 
    for(auto i=0;i<a.size();i++) {
        if(coprime[i]!=0) {
            for(auto j=0;j<a.size();j++) {
                if(j==i || j==max || j==min) continue;
                if(gcd(a[i],a[j])==1) {
                    cout << max+1 << " " << min+1 << " " << i+1 << " " << j+1 << endl;
                    return;
                }
            }
        }
    }
    cout << 0 << endl;
    return;
}

int main() {
    unsigned long long uuuu;
    cin >> uuuu;
    vector<long long> mu(V+1,0);
mu[0] = 1;
        mu[1] = 1;
        sieve(mu);
    while(uuuu--) {
        long long n, m;
        cin >> n >> m;
        vector<long long> a(n);
        for(auto i=0;i<n;i++) {
            cin >> a[i];
            m = max(m,a[i]);
        }
        vector<long long> f(m+1,0);
        vector<long long> count(m+1,0);
        count[0] = 0;
        for(auto x:a) {
            count[x]++;
        }
        f[0] = 0;
        f[1] = n;
        #if 0
        for(auto i=2;i<=m;i++) {
           for(auto x:a) {
            if(x%i==0) f[i]++;
           }
        }
        #endif

        for(auto j=2;j<=m;j++) {
            for(auto x=j;x<=m;x+=j) {
                f[j] += count[x];
            }
        }
        
        vector<long long> co_prime(n,0); 
       // cout << f[3] << endl;
        for(auto i=0;i<n;i++) {
            long long t = sqrtl(a[i]);
            for(auto j=1;j<=t;j++) {
                #if 0
                if(i==3) {
                    cout << a[i] << " " << j << " " << co_prime[i] << endl;
                    cout << mu[j] << " " << mu[a[i]/j] << " " << f[j] << " " << f[a[i]/j] << endl;
                }
                #endif
                if(j*j==a[i]) {
                    co_prime[i] = co_prime[i] + (mu[t]*f[t]);
                    continue;
                }
                if(a[i]%j==0) {
                    co_prime[i] = co_prime[i] + (mu[j]*f[j]);
                    co_prime[i] = co_prime[i] + (mu[a[i]/j]*f[a[i]/j]);
                }
            }
            
            if(a[i]==1) {
                co_prime[i] = co_prime[i]-1;
            }
        }
        #if 0
        for(int i=0;i<n;i++) {
            cout << co_prime[i] << endl;
        }
        #endif
        unsigned long long max_edges_index = 0;
        long long max_degree = co_prime[0];
        for(auto i=1;i<n;i++) {
            if(co_prime[i]>max_degree) {
                max_degree = co_prime[i];
                max_edges_index = i;
            }
        }
        unsigned long long min_max_index = 0;
        long long min_degree = n;
        vector<long long> edges_max;
        for(auto i=0;i<n;i++) {
            if(i==max_edges_index) continue;
            if(gcd(a[i],a[max_edges_index])==1) {
                edges_max.push_back(i);
                if(co_prime[i]< min_degree) {
                    min_degree = co_prime[i];
                    min_max_index = i;
                }
            }
        }
     //  cout << max_edges_index << " " << min_max_index << endl;
        vector<long long> edges_min;
        for(auto i=0;i<n;i++) {
            if(i==min_max_index) continue;
            if(gcd(a[i],a[min_max_index])==1) {
                edges_min.push_back(i);
            }
        }
        for(auto x:edges_max) {
            if(x==min_max_index) continue;
            co_prime[x] = co_prime[x]-1;
        }
        for(auto y:edges_min) {
            if(y==max_edges_index) continue;
            co_prime[y] = co_prime[y]-1;
        }
        co_prime[min_max_index] = 0;
        co_prime[max_edges_index] = 0;
        coprime_exist(co_prime, a, min_max_index, max_edges_index);
    }
}
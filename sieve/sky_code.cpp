#include <bits/stdc++.h>

using namespace std;


void sieve(vector< long long> &mu) {
    long long n = mu.size()-1;
    vector<bool> is_prime(n+1,true);
    vector<long long> primes;
    is_prime[0] = false;
    is_prime[1] = false;
    mu[0] = 1;
    mu[1] = 1;
    for(auto i=2;i<=n;i++) {
        if(is_prime[i]) {
            primes.push_back(i);
            mu[i] = -1;
        }
        for(auto j=0;j<primes.size() && i*primes[j]<=n;j++) {
            is_prime[i*primes[j]] = false;
            if(i%primes[j]==0) {
                mu[i*primes[j]] = 0;
                break;
            } else {
                mu[i*primes[j]] = mu[i]*mu[primes[j]];
            }
        }
    }
}

int main() {
    long long n;
    cin >> n;
    vector<long long int> mu(n+1);
    sieve(mu);
    long long x_y = 0;
    for(auto i=1;i<=n;i++) {
        x_y = x_y + (mu[i]*(n/i)*(n/i));
    }
    long long x_y_z = n*n*n;
    for(auto i=2;i<=n;i++) {
        long long d = 0;
        for(auto j=1;j<=n/i;j++) {
            d = d + (mu[j]*(n/(i*j))*(n/(i*j)));
        }
        x_y_z = x_y_z + (mu[i]*(n/i)*d);
    }
    long long x_y_z_w = n*n*n*n;
    for(auto i=2;i<=n;i++) {
        x_y_z_w = x_y_z + ((n*n*n)*(mu[i]*(n/i)));
    }
    for(auto i=2;i<=n;i++) {
        long long beta = 0;
        for(auto j=2;j<=(n/i);j++) {
            long long gamma = 0;
            for(auto k=1;k<=(n/(i*j));k++) {
                gamma = gamma + (mu[k]*(n/(i*j*k))*(n/(i*j*k)));
            }
            beta = beta + (mu[j]*(n/(i*j))*gamma);
        }
        x_y_z_w = x_y_z_w + (mu[i]*(n/i)*beta);
    }
    long long answer = (x_y_z_w)-(2*(x_y_z))+(2*x_y)-1;
    answer = answer/24;
    cout << answer << endl;
    return 0;
}
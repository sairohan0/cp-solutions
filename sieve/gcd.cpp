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
    unsigned long long t;
    cin >> t;
    while(t--) {
        long long a, b, c , d , k;
        cin >> a >> b>>  c >> d >> k;
            //scanf("%llu %llu %llu %llu %llu\n", &a, &b, &c , &d, &k);
        if(b>d) {
            long long temp = d;
            d = b;
            b = temp;
        }
        long long int n = b/k;
        long long int m = d/k;
        vector<long long> mu(n+1);
        sieve(mu);
        long long answer = 0;
        for(auto i=1;i<=n;i++) {
            answer = answer + (((mu[i])*(n/i)*((((2*(m/i))-(n/i))+1)))/2);
        }
        printf("%lld\n", answer);
    }
    return 0;
}
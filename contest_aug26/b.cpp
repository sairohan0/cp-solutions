#include <bits/stdc++.h>

using namespace std;

long long modPower(long long a, long long p, long long m) {
    long long result = 1;
    a %= m; // reduce base first
    while (p > 0) {
        if (p & 1) result = (result * a) % m;
        a = (a * a) % m;
        p >>= 1;
    }
    return result;
}

void sieve(unsigned long long k, vector<unsigned long long> &primes) {
    vector<bool> is_prime(k,true);
    is_prime[0] = false;
    is_prime[1] = false;
    for(auto i=2;i<k;i++) {
        if(is_prime[i]) {
            primes.push_back(i);
        }
        for(auto j=0;j<primes.size() && i*primes[j]<k; j++) {
            is_prime[i*primes[j]] = false;
            if(i%primes[j]==0) break;
        }
    }
}

int main() {
    unsigned long long t;
    cin >> t;
    while(t--) {
        unsigned long long n;
        cin >> n;
        unsigned long long k;
        cin >> k;
        vector<unsigned long long int> a(n);
        for(auto i=0;i<n;i++) {
            cin >> a[i];
        }
        if(k%2==1) {
            for(auto i=0;i<n-1;i++) {
                if(a[i]%2==1) {
                    cout << a[i]+k << " ";
                } else {
                    cout << a[i] << " ";
                }
            }
            if(a[n-1]%2==1) {
                cout << a[n-1]+k << endl;
            } else {
                cout << a[n-1] << endl;
            }
            continue;
        }
        unsigned long long int mx = *max_element(a.begin(), a.end());
        if(mx==1) {
             for(auto i=0;i<n-1;i++) {
                cout << a[i]+k << " ";
            }
            cout << a[n-1]+k << endl;
            continue;
        }

        if(k==2) {
            for(auto i=0;i<n;i++) {
            if(a[i]%3==0) {
                cout << a[i] << " ";
            } else {
                unsigned long long alpha = 2;
                unsigned long long beta = a[i]%3;
                unsigned long long x = ((3-beta)*2)%3;
                cout << a[i] + (x*k) << " ";;
            }
           
            }
             cout << endl;
            continue;
        }

        for(auto i=0;i<n;i++) {
            if(a[i]%(k-1)==0) {
                cout << a[i] << " ";
            } else {
                unsigned long long alpha = 1;
                unsigned long long beta = a[i]%(k-1);
                unsigned long long x = (k-1-beta);
                cout << a[i] + (x*k) << " ";;
            }
        }
        cout << endl; 
    }
}
#include <bits/stdc++.h>

using namespace std;

bool allDistinct(int a, int b, int c, int d) {
    return (a != b && a != c && a != d &&
            b != c && b != d &&
            c != d);
}

void sieve(unsigned long long m, vector<unsigned long long> &primes) {
    vector<bool> isprime(m, true);
    isprime[0] = false;
    isprime[1] = false;
    for(auto i=2;i<m;i++) {
        if(isprime[i]) {
            for(int j=2;j*i<m;j++) {
                isprime[j*i] = false;
            }
        }
    }
   // vector<unsigned long long> primes;
    for(auto i=0;i<m;i++) {
        if(isprime[i]) {
            primes.push_back(i);
        }
    }
   // return primes;
}

bool co_prime(unsigned long long int a, unsigned long long int b, vector<unsigned long long> primes) {
    for(auto x: primes) {
        if(a%x==0 && b%x==0) {
            return false;
        }
    }
    return true;
}

bool coprime_gcd(unsigned long long int a, unsigned long long int b) {
    unsigned long long d = a;
    unsigned long long r = b;
    if(gcd(a,b)==1) return true;
    return false;
}


void print_coprime_2(vector<unsigned long long> &a, unsigned long long m) {
    unsigned long long n = a.size();
        unsigned long long max_1 = a[0];
        for(auto x:a) {
            max_1 = max(x,max_1);
        }
        vector<unsigned long long> primes;
        sieve(max_1+1, primes);
        unsigned long long l = primes.size();
        #if 0
        vector<vector<bool>> v(n, vector<bool>(l,false));
        for(auto i=0;i<n;i++) {
            for(auto j=0;j<l;j++) {
                if(a[i]%primes[j]==0) {
                    v[i][j] = true;
                }
            }
        }
        #endif
       // vector<vector<int>> v1(n);
        vector<pair<int,int>> v2;
        for(auto i=0;i<n;i++) {
            for(auto j=i+1;j<n;j++) {
                if(coprime_gcd(a[i],a[j])) {
               //   cout << i << " " << j << endl;
                 //  v1[i].push_back(j);
                   v2.push_back(make_pair(i,j));
                }
            }
        }
        if(v2.size()<=1) {
            cout << 0 << endl;
            return;
        } else {
            vector<int> answer(4);
            for(int i=0;i<v2.size();i++) {
                answer[0] = v2[i].first+1;
                answer[1] = v2[i].second+1;
                for(int j=i+1;j<v2.size();j++) {
                    answer[2] = v2[j].first+1;
                    answer[3] = v2[j].second+1;
                    if(allDistinct(answer[0],answer[1],answer[2],answer[3])) {
                        cout << answer[0] << " " << answer[1] << " " << answer[2] << " " << answer[3] << endl;
                        return;
                    }
                }
                answer[0] = 0; answer[2] = 0; answer[3]=0; answer[4]=0;
            }
        }
        cout << 0 << endl;
        return;
}

void print_coprime(vector<unsigned long long> &a, unsigned long long m) {
    unsigned long long n = a.size();
    unsigned long long alpha = sqrtl(m);
        vector<bitset<1000000>> v(n);
        for(auto i=0;i<n;i++) {
            for(auto j=2;j<=m;j++) {
                if(a[i]%j==0) {
                    v[i][j-1] = 1;
                }
            }
        }
       // vector<vector<int>> v1(n);
        vector<pair<int,int>> v2;
        for(auto i=0;i<n;i++) {
            for(auto j=i+1;j<n;j++) {
                if(!((v[i]&v[j]).any())) {
               //   cout << i << " " << j << endl;
                 //  v1[i].push_back(j);
                   v2.push_back(make_pair(i,j));
                }
            }
        }
        if(v2.size()<=1) {
            cout << 0 << endl;
            return;
        } else {
            vector<int> answer(4);
            for(int i=0;i<v2.size();i++) {
                answer[0] = v2[i].first+1;
                answer[1] = v2[i].second+1;
                for(int j=i+1;j<v2.size();j++) {
                    answer[2] = v2[j].first+1;
                    answer[3] = v2[j].second+1;
                    if(allDistinct(answer[0],answer[1],answer[2],answer[3])) {
                        cout << answer[0] << " " << answer[1] << " " << answer[2] << " " << answer[3] << endl;
                        return;
                    }
                }
                answer[0] = 0; answer[2] = 0; answer[3]=0; answer[4]=0;
            }
        }
        cout << 0 << endl;
        return;
}

int main() {
    unsigned long long t;
    cin >> t;
    while(t--) {
        unsigned long long n,m;
        cin >> n >> m;
        vector<unsigned long long> a(n);
        for(auto i=0;i<n;i++) cin >> a[i];
        print_coprime_2(a,m);
    }
    return 0;
}
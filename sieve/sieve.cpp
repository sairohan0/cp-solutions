#include <bits/stdc++.h>


using namespace std;


void bad_or_good(int K,int L) {
    vector<bool> is_prime(L, true);
    is_prime[0] = false;
    is_prime[1] = false;
    vector<int> primes;
    for(int i=2l;i<L;i++) {
        if(is_prime[i]) {
            primes.push_back(i);
            if(K%i==0) {
                cout << "BAD " << i << endl;
                return;
            }
        }
        for(int j=0;j<primes.size() && i*primes[j]<L; j++) {
            is_prime[i*primes[j]] = false;
            if(i%primes[j]==0) break;
        }
    }
    cout << "GOOD" << endl;
    return;
}



int main() {
    int t;
    cin >> t;
    while(t--) {
        int K,L;
        cin >> K >> L;
        bad_or_good(K,L);
    }
}
#include <bits/stdc++.h>

using namespace std;

int farey(int n) {
    vector<bool> is_prime(n+1, true);
    vector<int> primes;
    vector<int> phi(n+1);
    int answer = 0;
    phi[0] = 1;
    phi[1] = 1;
    for(int i=2;i<=n;i++) {
        if(is_prime[i]) {
            //cout << i << endl;
            phi[i] = i-1;
            answer = answer+phi[i];
            primes.push_back(i);
        } 
        for(int j=0;j<primes.size() && i*primes[j]<=n;j++) {
            is_prime[i*primes[j]] = false;
            if(i%primes[j]==0) {
                phi[i*primes[j]] = primes[j]*phi[i];
                answer = answer + phi[i*primes[j]];
                break;
            } 
            phi[i*primes[j]] = phi[i]*phi[primes[j]];
            answer = answer + phi[i*primes[j]];
        }
    }
    return answer;
}

int main() {
    int n;
    cin >> n;
    cout << farey(n) << endl;
}
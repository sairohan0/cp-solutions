#include <bits/stdc++.h>

using namespace std;

pair<long long, long long> max_power(long long n, long long alpha) {
    long long max_power = -1;
    long long p = alpha;
    long long x = n;
    while(x!=0) {
           // cout << x << endl;
            x = n/alpha;
            max_power++;
            alpha = alpha*3;
    }
    return make_pair(max_power, alpha/(p*p));
}

int main() {
    unsigned long long t;
    cin >> t;
    while(t--) {
        long long n;
        cin >> n;
        long long cost = 0;
        while(n>0) {
            pair<long long, long long> p = max_power(n,3);
          //  cout << p.first << " " << p.second << endl;
            cost = cost + ((n/p.second)*((p.second*3)+(p.first*(p.second/3))));
            n = n-((n/(p.second))*p.second);
        }
        cout << cost << endl;
    }
    return 0;
}
#include <bits/stdc++.h>

using namespace std;

int64_t answer(string &a, string &b, int64_t n) {
    int64_t alpha = (n*n*(n+1))/2;
    vector<int64_t> f(n,0);
    vector<int64_t> g(n,0);
    if(a[0]=='0') f[0] = 1;
    else f[0] = -1;
    if(b[0]=='0') g[0] = -1;
    else g[0] = 1;
    for(int64_t i=1;i<n;i++) {
        if(a[i]=='0') {
            f[i] = f[i-1]+1;
        } else {
            f[i] = f[i-1]-1;
        }
        if(b[i]=='0') {
            g[i] = g[i-1]-1;
        } else {
            g[i] = g[i-1]+1;
        }
    }
    sort(f.begin(),f.end());
    sort(g.begin(), g.end());
    int64_t sum_total = 0;
    for(auto x:g) {
        sum_total = sum_total+x;
    }
    int64_t first_pointer = 0;
    int64_t second_pointer = 0;
    int64_t count_less = 0;
    int64_t count_greater = n;
    int64_t sum = 0;
    int64_t sum_less = 0;
    int64_t sum_greater = sum_total;
    while(first_pointer<=n-1) {
      //  cout << "g[second_po] " << g[second_pointer] << "f[first_pointer] " << f[first_pointer] << endl;
        while((second_pointer<=n-1)  &&  (g[second_pointer]<f[first_pointer])) {
            sum_less = sum_less+ g[second_pointer];
            sum_greater = sum_greater-g[second_pointer];
            count_less++;
            count_greater--;
            second_pointer++;
        }
        //cout << sum << "sum_greater" << sum_greater<< "sum_lesser" << sum_less<< "count_lesser" << count_less << "count_great" << count_greater << endl;
        sum = sum + (sum_greater-sum_less) + f[first_pointer]*(count_less-count_greater);
        first_pointer++;
    }
   // cout << sum << endl;
    return alpha - (sum/2);
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int64_t n; cin >> n;
        string a,b;
        cin >> a>> b;
        cout << answer(a,b,n) << endl;
    }
}
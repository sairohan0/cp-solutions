#include <bits/stdc++.h>

using namespace std;

int main() {
    int n,k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin >> v[i];
    }
    int answer = 0;
    for(int i=0;i<n;i++) {
        if(v[i]>=v[k-1] && v[i]) answer++;
    }
    cout << answer << endl;
    return 0;
}
#include <bits/stdc++.h>

using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>> a[i];
    int sum = 0;
    for(int i=0;i<n;i++) {
        sum = sum+a[i];
    }
    int sum_left = 0;
    int sum_right = sum-a[0];
    if(sum_left == sum_right) {
        cout << "index" <<0 << endl;
    }
    int i = 0;
    while(i<=n-1) {
        
        sum_left = sum_left+ a[i-1];
        sum_right  = sum_right-a[i];
        if(sum_left==sum_right)
        i=i+1;
    }
    if(i==n && sum_left!=sum_right)  cout << "NOT Possible";
    else cout << "answer" << i-1 << endl;
    return 0;
}
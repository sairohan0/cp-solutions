#include <bits/stdc++.h>
#include <vector>

using namespace std;

int func(vector<int> &a, int n) {
    if(n==1 || n==0 || n==2) {
        return 1;
    }
    if(n==3) {
        //cout<<a[0]<<a[1]<<a[2]<<endl;
        if(a[0]==1 && a[1]==0 && a[2]==1) return 0;
        else return 1;
    }
    int a1 = a[0];
    int a2 = a[1];
    int a3 = a[2];
    if(a1==1 && a2==0  && a3==1) {
        return 0;
    }
    for(int i=3;i<n;i++) {
        a1 = a2;
        a2 = a3;
        a3 = a[i];
        //cout<<a1<<a2<<a3<<endl;
        if(a1==1 && a2==0 && a3==1) return 0;
    }
    return 1;
}

int main() {
    int t;
    cin>>t;
    for(int j=0;j<t;j++) {
    int n;
    cin>>n;
    vector<int> v;
   // if(n==1) 
    for(int i=0;i<n-2;i++) {
        int a;
        cin>>a;
        v.push_back(a);
        
    }
    int x = func(v,n-2);
    if(x==1) cout << "YES" << endl;
    else cout << "NO" << endl;
}
return 0;
}








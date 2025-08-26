#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int m_1 = 0;
        int m_2 = 0;
        int a[n], b[n];
        for(int i=0;i<n;i++) {
            cin >> a[i];
        }
        for(int i=0;i<n;i++) {
            cin >> b[i];
            if(a[i]>b[i]) {
                m_1 = m_1 + a[i]-b[i];
            }
           
           // cout << m_1 << " " << m_2 << " " << a[i] << " " << b[i] << " " << endl;
        }
       
            cout << m_1+1 << endl;
        
      
    }
}
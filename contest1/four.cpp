#include <bits/stdc++.h>
#include <vector>

using namespace std;

int palindrome(string &s, int m, int n) {
    int i = m;
    int j  =n;
    while(s[i]==s[j] && i<=j) {
        i++;
        j--;
    }
    if(i>j) return 0; 
    int k = i;
    while(s[k]!=s[j] && k<j) {
        k++;
    }
    char alpha = s[i];
    char beta = s[k];
    s[i] = beta;
    s[k] = alpha;
    return max(k-i+1,palindrome(s,i+1,j-1)+1);
}


int main() {
    int t;
    cin>>t;
    for(int i=0;i<t;i++) {
        string s;
        string alpha;
        cin>>s;
        alpha = s;
        int k1 = palindrome(s,0,s.length()-1);
        reverse(alpha.begin(),alpha.end());
        int k2 = palindrome(alpha,0,alpha.length()-1);
        cout << k1 << " " << k2 << endl;
           cout << min(k1,k2) << endl;
    }
}
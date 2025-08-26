#include <bits/stdc++.h>

using namespace std;

unsigned long long int answer(string s) {
    unsigned long long int m=0;
    unsigned long long int n=0;
    for(unsigned long long int i=0;i<s.length();i++) {
        if(s[i]=='-') n++;
        else if(s[i]=='_') m++;
    }
    if(n%2==1) return (n/2)*(m)*((n/2)+1);
    else return (n/2)*m*(n/2);

}

int main() {
    unsigned long long int t;
    cin >> t;
    for(unsigned int i=0;i <t;i++) {
        unsigned long long int n;
        cin >> n;
        string s;
        cin >> s;
        cout << answer(s) << endl;
    }
}
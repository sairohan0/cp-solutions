#include <bits/stdc++.h>

using namespace std;

int lexicography(string s1, string s2) {
    int n1 = s1.length();
    int n2 = s2.length();
    int i = 0;
    while(i<min(n1,n2)) {
        if(s1[i]>91 && s2[i]>91) {
            if(s1[i]==s2[i]) {
                i++;
            } else if(s1[i]<s2[i]) {
                return -1;
            } else {
                return 1;
            }
        } else if(s1[i]>91 && s2[i]<91) {
            if(s1[i]-'a'==s2[i]-'A') {
                i++;
            } else if(s1[i]-'a'<s2[i]-'A') {
                return -1;
            } else {
                return 1;
            }
        } else if(s1[i]<91 && s2[i]>91) {
            if(s1[i]-'A'==s2[i]-'a') {
                i++;
            } else if(s1[i]-'A'<s2[i]-'a') {
                return -1;
            } else {
                return 1;
            }
        } else {
            if(s1[i]==s2[i]) {
                i++;
            } else if(s1[i]<s2[i]) {
                return -1;
            } else {
                return 1;
            }
        }
    }
    if(n1<n2) {
        return -1;
    } 
    if(n1>n2) {
        return 1;
    }
    return 0;
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    cout << lexicography(s1,s2) << endl;
    return 0;
}
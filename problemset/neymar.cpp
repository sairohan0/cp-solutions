#include <bits/stdc++.h>

using namespace std;

int main() {
    long long int P, R, G, X;
    cin >> P >> R >> G >> X;
    if(G*X*P > P*R) cout << P*R << endl;
    else cout << G*X*P << endl;
    return 0; 
}
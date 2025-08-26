#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<vector<int>> v(5, std::vector<int>(5,0));
    int row=0 ; int column=0;
    for(int i=0;i<5;i++){ for(int j=0;j<5;j++) {cin >> v[i][j];
    if(v[i][j]==1) {row = i; column = j;}}}
    cout << abs(row-2)+abs(column-2) << endl;
    return 0;
}
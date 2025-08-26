#include <bits/stdc++.h>
#include <vector>

#define NUMB 998244353
using namespace std;

vector<pair<int, int>> vec;

int number_of_two(vector<int> v,int n) {
    int x = 0;
    for(int i=1;i<n-1;i++) {
        if(v[i]==2) x++; 
    }
    return x;
}

bool find_keys(int i, int j) {
    for(auto &it: vec) {
        if(it.first == i && it.second == j) return true;
    }
    return false;
}

int two_number(int n) {
    int x = 2%NUMB;
    if(n==1) return x;
    if(n%2==0) {
    while(n!=1) {
        x = (x*x)%NUMB;
        n = n/2;
    }
    }
    else {
        while(n!=1) {
            x= (x*x)%NUMB;
            n= n/2;
        }
        x = (x*2)%NUMB;
    }
    return x;
}

int total_number(vector<int> &v,int n, int alpha, int beta) {
   // pair<pair<int,int>,int> p;
   // std::cout << "message1" << endl;
   pair<int,int> p;
    int i = alpha;
    int j = beta;
    if(j-i==1) return 0;
    while(j-i>0) {
        if(v[i]==1 && v[j]==3) {
            p.first = i;
            p.second = j;
            if(find_keys(i,j)) return 0;
        vec.push_back(p);
            break;
        }
        if(v[i]==1) j--;
        else if(v[j]==3) i++;
        else {
            i++;j--;
        }
    }
    if(j-i<0) {
        return 0;
    }
    if(j-i==1) return 0;
    if(j-i==0) return 0;
    vector<int> sv(v.begin() + i,
                   v.begin() + j+1);
  //  cout << "vector1" << endl;
   // for(auto &it: sv) {
     //   cout << it << " ";
    //}
 //   cout << endl;
    int number = number_of_two(sv, j-i+1);
 //   cout << number << endl;
  //  cout << two_number(number)<< endl;
    return ((two_number(number)-1)%NUMB)+ ((total_number(v,j-i,i,j-1))%NUMB) + (total_number(v,j-i,i+1,j)%NUMB);
}

int main() {
    int t;
    cin >> t;
    for(auto i=0;i<t;i++) {
        int n;
        cin>>n;
        vector<int> v;
        for(auto j=0;j<n;j++) {
            int p;
            cin>>p;
            v.push_back(p);
        }
     //   if(i==1062) {
       //     cout << n;
         //   for(auto &it: v) {
           //     cout << it ;
            //}
        //}
        int x =total_number(v,n,0,n-1)%NUMB;
        cout<<x<<endl;
       // for(auto &als:vec) {
         //   cout << als.first << " " << als.second << endl;
        //}
        vec.clear();
    }
}
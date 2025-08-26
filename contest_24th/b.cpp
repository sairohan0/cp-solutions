#include <bits/stdc++.h>

using namespace std;

unsigned long long algo_2( priority_queue<unsigned long long> &p) {
    unsigned long long answer = 0;
    if(p.size()==1) return 0;
    if(p.size()==0) return 0;
    if(p.size()==2) return p.top();
    while(!p.empty()) {
        if(p.size()==2) {
            answer = answer+p.top();
            break;
        }
        answer = answer + p.top();
        p.pop();
        p.pop();
        p.push(0);
    }  
    return answer;

}

unsigned long long algo(unsigned long long n, priority_queue<unsigned long long> &p) {
    unsigned long long answer = 0;
    if(p.size()==2) {
        return p.top();
    }
    priority_queue<unsigned long long> p1;
    priority_queue<unsigned long long> p2;
    unsigned long long a1 = p.top();
    p.pop();
    unsigned long long a2 = p.top();
    p.pop();
    p1 = p; p2 = p;
    p1.push(a1-a2); p2.push(0);


   // return a1 + min(algo(n-1,p1), algo(n-1,p2));
    return a1 + algo(n-1,p2);
}

int main() {
    unsigned long long t;
    cin >> t;
    while(t--) {
        unsigned long long n;
        cin >> n;
       // vector<unsigned long long> v(n);
        priority_queue<unsigned long long> pq;
        for(auto i=0;i<n;i++) {
            unsigned long long a;
            cin >> a;
            pq.push(a);
        }
        
        
        cout << algo_2(pq) << endl;
    }
}
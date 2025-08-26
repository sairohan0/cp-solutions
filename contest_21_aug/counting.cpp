#include <bits/stdc++.h>

using namespace std;


unsigned long long int answer(unsigned long long int k) {
    if(k==0) {
        return 0;
    }
    if(k<10) {
        return (k*(k+1))/2;
    }
    unsigned long long int max_10 = 10;
    unsigned long long int max_digits = 1;
    while(true) {
        if(((9*max_digits-1)*max_10 > (9*(k)-1))) {
            break;
        }
        max_10 = max_10*10;
        max_digits++;
    }
  //  cout << max_digits << endl;
   // cout << max_10 << endl;

    unsigned long long int answer = 0;
    max_digits = max_digits-1;
   // answer = answer+ (max_10)-(45*max_digits)-10;
    answer = answer + (45*max_digits*(max_10/100));
    k = k-((((9*max_digits-1)*(max_10/10))+1)/9);
    if(k==0) return answer;
    max_digits = max_digits+1;
    max_10 = max_10/10;
  //  cout << k << " " << max_digits << " " << max_10 << " " << answer << endl;
    unsigned long long int max = max_digits;
    unsigned long long int p = 0;
    unsigned long long int number = max_10-1;
    while(k!=0) {
       // cout << k << " " << max << " " << max_digits << " " << p << " " << max_10 << " " << answer << " " << number << endl;
        if(max_10==0) {
            number = number+1;
            string s = to_string(number);
            for(unsigned long long int i=0;i<k;i++) {
                answer = answer + (s[i]-'0');
            }
            break;
        }
        unsigned long long int x = (k/(max_digits*max_10));
    //    if(x==0) {
      //      answer = answer+p+((k*(k+1))/2);
        //    break;
        //}
        if(x==0 && max_10==1) {
            number = number+1;
            string s = to_string(number);
            for(unsigned long long int i=0;i<k;i++) {
                answer = answer + (s[i]-'0');
            }
            break;
        }
       // cout << x << endl;
        number = number + (x*max_10);
       // answer = answer + (p*x*(max_10)) + ((((x*(x+1))/2))*max_10) + (x*((((max_10)*10)+35)-(45*max)));
         answer = answer + (p*x*(max_10)) + ((((x*(x+1))/2))*max_10) + (x*(45*(max-1)*(max_10/10)));
        k = (k-(x*(max_digits*max_10)));
        max_10 = (max_10/10);
        p = p+(x);
        if(max<1) {
            break;
        } 
        max = max-1; 
    }
    return answer;
}

unsigned long long int number_end(unsigned long long int k) {
    long long int f = k;
    long long int q = 1;
    long long int p = 1;
    while(true) {
      //   cout << f << endl;
         f = f-(9*q*p);
        if(f==0) {
            return (q*10)-1;
        }
        if(f<0) {
            f = f+(9*q*p);
            break;
        }
         p = (p+1);
         q = (q*10);

    }
 //   cout << q << " " << f << " " << p << endl;
  cout << (f%p) << endl;
    return (q-1) + ((f/p));
}

int main() {
    unsigned long long t;
    cin >> t;
    while(t--) {
        unsigned long long k;
        cin >> k;
     //   cout << number_end(k) << endl;
        cout << answer(k) << endl;
    }
    return 0;
}
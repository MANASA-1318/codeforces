#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int a , d , l , r , k;
        cin >> a >> d >> l >> r >>  k;
        if(a <= r && a >= l){
            a = r + 1;
        }
        int count = 1;
        while(count < k){
            a += d;
            if(a <= r && a >= l){
                a = r + 1;
            }
            count++;
        }
        cout << a << '\n';
    }
}
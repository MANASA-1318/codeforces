#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0 ; i < n ; i++){
            cin >> a[i];
        }
        int sum = 0;
        for(int i = 0 ; i < n ; i++){
            sum += a[i];
        }
        if(sum == n){
            cout << -1 <<'\n';
        }
        else if(sum == a[0] + a[n-1] + n-2){
            cout << sum - (n-1) <<'\n';
        }
        else{
            cout << sum - 1 << '\n';
        }
    }
    return 0;
}
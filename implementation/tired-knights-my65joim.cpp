#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        int x , max = 0;
        for(int i = 0 ; i < n ; i++){
            cin >> x;
            if(i == 0 || i == n - 1){
                x -= 1;
            }
            else{
                x -= 2;
            }
            if(x > max){
                max = x;
            }
        }
        cout << max << '\n';
    }
}
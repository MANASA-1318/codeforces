class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> visible(n , false);
        for(int i = 0 ; i < n ; i++){
            if(lights[i] > 0){
                int left = max(0 , i - lights[i]);
                int right = min(n - 1 , i + lights[i]);
                for(int j = left ; j <= right ; j++){
                    visible[j] = true;
                }
            }
        }
         int i = 0;
        int ans = 0;
        while(i < n){
            if(visible[i]){
                i++;
            }
            else{
                int pos = min(i + 1 , n - 1);
                ans++;
                i = pos + 2;
            }
        }
        return ans;
    }
};
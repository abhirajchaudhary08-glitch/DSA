class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                int v = nums[i];
                int left = max(0,i-v);
                int right = min(n-1,i+v);
                diff[left]+=1;
                diff[right+1]-=1;
            }
        }
        vector<int> store = nums;
        vector<bool> illuminated(n, false);
        int running = 0;
        for (int i = 0; i < n; i++) {
            running += diff[i];
            illuminated[i] = (running > 0);
        }
        int ans = 0;
        int i = 0;
        while (i < n) {
            if (illuminated[i]) {
                i++;
                continue;
            }
            int start = i;
            while (i < n && !illuminated[i]) {
                i++;
            }
            int len = i - start; 
            ans += (len + 2) / 3; 
        }
        
        return ans;
    }
    
};
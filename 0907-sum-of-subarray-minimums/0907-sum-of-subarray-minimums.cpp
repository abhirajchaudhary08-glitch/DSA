// class Solution {
// public:

//     vector<int> getNSL(vector<int>& arr, int n){
//         vector<int> result(n);
//         stack<int> st;
//         for(int i=0;i<n;i++){
//             if(st.empty()){
//                 result[i]=-1;
//             }else{
//                 while(!st.empty() && arr[st.top()]>=arr[i])
//                 st.pop();
//                 result[i] = st.empty() ? -1 : st.top();
//             }
//             st.push(i);
//         }
//         return result;
//     }
//     vector<int> getNSR(vector<int>& arr, int n){
//         vector<int> result(n);
//         stack<int> st;
//         for(int i=n-1;i>=0;i--){
//             if(st.empty()){
//                 result[i]=n;
//             }else{
//                 while(!st.empty() && arr[st.top()]>arr[i])
//                 st.pop();
//                 result[i] = st.empty() ? n : st.top();
//             }
//             st.push(i);
//         }
//         return result;
//     }
//     int sumSubarrayMins(vector<int>& arr) {
//         int n = arr.size();
//         vector<int> NSL = getNSL(arr,n);
//         vector<int> NSR = getNSR(arr,n);
//         long long sum = 0;
//         int m = 1e9+7;
//         for(int i=0;i<n;i++){
//             long long ls = i-NSL[i];
//             long long rs = NSR[i]-i;
//             long long totalways = ls*rs;

//             long long totalsum=arr[i]*totalways;
//             sum = (sum+totalsum)%m;
//         }
//         return sum;
         
//     }
// };
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        int sz = 0;
        long long ans = 0;
        int mask = (1 << 16) - 1;
        
        for (int i = 0; i < n; ++i) {
            int x = arr[i] << 16;
            while (sz && arr[sz - 1] >= x) {
                auto y = arr[--sz];
                int v = y >> 16, j = y & mask;
                int l = sz ? arr[sz - 1] & mask : -1;
                ans += 1LL * (j - l) * (i - j) * v;
            }
            arr[sz++] = x | i;
        }

        while (sz) {
            auto y = arr[--sz];
            int v = y >> 16, j = y & mask;
            int l = sz ? arr[sz - 1] & mask : -1;
            ans += 1LL * (j - l) * (n - j) * v;
        }
        
        return ans % 1000000007;
    }
};
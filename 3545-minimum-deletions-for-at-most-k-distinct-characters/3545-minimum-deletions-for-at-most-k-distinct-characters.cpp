class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        //count frequency of each character
        for(char &ch : s){
            freq[ch-'a']++;
        }
        //sort them in asecnding order
        sort(freq.begin(),freq.end());
        //now leave the k unique elements,
        return accumulate(freq.begin(),freq.end()-k,0);
    }
};
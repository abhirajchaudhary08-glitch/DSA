class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        for(string p : words){
            temp+=p;
            if(temp==s){
                return true;
            }
        }
        return false;
    }
};
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        int i = 0;
        while(ans.size() < s.length() && i < words.size()){
            ans = ans  + words[i];
            i++;
        }
        if(ans != s){
 return false;
        }
        return true;
    }
};
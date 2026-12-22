class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        string ans = "";
        int count = 0;
        int i = 0;
        while(i < words.size()){
          
            if(s.substr(0, words[i].size()) == words[i]) {
            count++;
           
            }
             i++;
        }
        return count;
    }

};
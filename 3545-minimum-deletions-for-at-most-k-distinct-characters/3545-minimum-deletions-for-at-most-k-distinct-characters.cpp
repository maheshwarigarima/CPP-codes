class Solution {
public:
    int minDeletion(string s, int k) {
       unordered_map<char , int> mp; 
       for(int i = 0; i<s.size(); i++){
        mp[s[i]]++;
       }
       if(mp.size() == k) return 0;
       int mini = INT_MAX;
       int c = 0;

while(mp.size() > k){
    int mini = INT_MAX;
    int keyToDelete = -1;

    for(auto it : mp){
        if(it.second < mini){
            mini = it.second;
            keyToDelete = it.first;
        }
    }
     c+=mini;
    mp.erase(keyToDelete);
}

return c;
    }
};
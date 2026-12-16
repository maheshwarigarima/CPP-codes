class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int , int> mp;
           vector<int> ans;
      int n =  nums.size();
        for(int i = 0; i<n; i++){
            mp[nums[i]]++;
        }
      vector<pair<int , int>> v;
     for(auto it : mp){
        v.push_back({it.first , it.second});
     }
     sort(v.begin(),v.end(),[](auto &a, auto &b){
    return a.second > b.second;
});
      for(int i = 0; i < k; i++){
    ans.push_back(v[i].first);
}
      return ans;
    }
};
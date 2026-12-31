class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mp;
        int n = arr.size();
        for (int i = 0; i<n; i++){
            mp[arr[i]]++;
        }
        vector<string> st;
       for(int i = 0; i < n; i++){
    if(mp[arr[i]] == 1){
        st.push_back(arr[i]);
    }
}
             
   if(st.size() < k){
    return "";
   }
    else{
            return st[k-1];
       
        }
    }
};
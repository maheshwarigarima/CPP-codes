class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        float avg = 0;
        int n = nums.size();
        int i = 0;
        int j = n-1-i;
        vector<double>ans;
        while(i < j){
            avg =(nums[i] + nums[j])/2.0;
            ans.push_back(avg);
            avg = 0;
            i++; 
           j--; 
     }
        sort(ans.begin() , ans.end());
        return ans[0];
    }
};
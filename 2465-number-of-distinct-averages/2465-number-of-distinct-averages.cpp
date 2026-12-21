class Solution {
public:
    int distinctAverages(vector<int>& nums) {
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
     int count = 1;
        sort(ans.begin() , ans.end());
       for (int i = 1; i<ans.size(); i++){
        if(ans[i] != ans[i-1]){
            count++;
        }
       }
       return count;
    }
};
class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        auto i =0;
        auto j =n-1;    


        set<float> ans;
        while(i<=j){
            float  avg=(nums[i]+nums[j])/2.0;
            ans.insert(avg);
            i++,j--;
        }
        return ans.size();
    }
};
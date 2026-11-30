class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        unordered_map<long long,int > mp;
        vector<long long> ans;

        for(int i=0;i<nums.size()-1;i++){
            long long sum = abs(nums[i])+abs(nums[i+1]);
            mp[sum]++;
        }
       
        for(auto & [sum,count]:mp){
            if(count>=2)
                return true;
            
        }
        return false;
    }
};
class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        int n=nums.size();
        int cout=0;
        
       // sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    if((nums[i]!=nums[j]) && (nums[j]!=nums[k]) && (nums[i]!=nums[k])){
                
                        cout++;
                        }
                }
            }
        }
        return cout;
    }
};
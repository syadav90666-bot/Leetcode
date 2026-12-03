class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        // int n=nums.size();
        // int cout=0;
        
       
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         for(int k=j+1;k<n;k++){
        //             if((nums[i]!=nums[j]) && (nums[j]!=nums[k]) && (nums[i]!=nums[k])){
                
        //                 cout++;
        //                 }
        //         }
        //     }
        // }
        // return cout;
        int n=nums.size();
        int ans =0;
        int left=0;
        unordered_map<int,int> mp;
        for(int x:nums) mp[x]++;

        for(auto& [val,frq]:mp){
            int right=n-left-frq;
            ans+=(left*right*frq);
            left+=frq;
        }
        return ans;

    }
};
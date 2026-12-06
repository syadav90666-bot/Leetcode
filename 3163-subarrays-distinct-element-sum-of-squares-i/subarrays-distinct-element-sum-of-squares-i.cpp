class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();
        int ans =0;
        for(int i=0;i<n;i++){
            int seen[101]={false};
            int dis=0;
            for(int j=i;j<n;j++){
                if(!seen[nums[j]]){
                    seen[nums[j]]=true;
                    dis++;
                }
                ans +=dis*dis;
            }
        }
        return ans;
    }
};
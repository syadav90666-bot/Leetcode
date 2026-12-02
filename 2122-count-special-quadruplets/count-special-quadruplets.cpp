class Solution {
public:
    int countQuadruplets(vector<int>& nums) {
        int cout=0;
        int n =nums.size();
        unordered_map<int,int> frq;
        

        for(int k=n-2;k>=0;k--){
            frq[nums[k+1]]++;
            for(int i=0;i<k;i++){
                for(int j=i+1;j<k;j++){
                   int sum =nums[i]+nums[j]+nums[k];
                   if(frq.count(sum))
                   cout+=frq[sum];
            }
            }
        }
        return cout;
    }
};
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int,int>sumfrq;
        for(int a:nums1){
            for(int b: nums2){
                sumfrq[a+b]++;
            }
        }
        int count=0;
        int n=nums1.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int target = -(nums3[i]+nums4[j]);
                if(sumfrq.find(target)!=sumfrq.end())
                count+=sumfrq[target];
            }
        }
        return count;
    }
};
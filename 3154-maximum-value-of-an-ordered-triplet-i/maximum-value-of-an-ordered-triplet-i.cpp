class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        vector<int> leftmaxi(n);
        vector<int> rightmaxk(n);
        for(int i=1;i<n;i++){
            leftmaxi[i]=max(leftmaxi[i-1],nums[i-1]);
        }
        for(int i=n-2;i>=0;i--){
            rightmaxk[i] = max(rightmaxk[i+1],nums[i+1]);
        }
        for(int i=1;i<n;i++){
            ans = max(ans,(long long)(leftmaxi[i]-nums[i])*rightmaxk[i]);
        }
        return ans;

    }
};
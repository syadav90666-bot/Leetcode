class Solution {
public:
    int getmaxdigit(int num){
        
        int maxd =0;
       while(num>0){
        maxd = max(maxd,num%10);
        num/=10;
       }
       return maxd;
    }
    int maxSum(vector<int>& nums) {
        int sum=-1;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                if(getmaxdigit(nums[i])==getmaxdigit(nums[j])){
                
                    sum =max(sum,nums[i]+nums[j]);
                }
            }
        }
        return sum;
    }
};
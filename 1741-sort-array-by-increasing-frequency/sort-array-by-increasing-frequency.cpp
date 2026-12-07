class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int> frq;
        for(int i=0;i<nums.size();i++){
            frq[nums[i]]++;
        }
       
        
       sort(nums.begin(),nums.end(),[&](int a,int b){
        if(frq[a]!=frq[b]) return frq[a]<frq[b];
        return a>b ; //tie condition is occer frq[a]==frq[b]
       });
        return nums;
    }
};
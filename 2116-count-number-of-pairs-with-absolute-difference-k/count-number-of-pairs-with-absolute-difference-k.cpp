class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n = nums.size();
        int count=0;
        unordered_map<int,int> mp;
        for(int x: nums){
        int smallsum=x-k;
        int bigsum=x+k;
        if(mp.find(smallsum)!=mp.end())
            count+=mp[smallsum];
        if(mp.find(bigsum)!=mp.end())
        count +=mp[bigsum];
        mp[x]++;
        }
        return count;
        

    }
};
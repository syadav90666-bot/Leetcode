class Solution {
public:
    int binary(vector<int>& numbers,int low,int high,int key){
        if(low>high)
        return -1;
        int mid =low+(high-low)/2;
        if(numbers[mid]==key)
            return mid;
        if(numbers[mid]>key)
            return binary(numbers,low,mid-1,key);
        return binary(numbers,mid+1,high,key);
    }
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        for(int i=0;i<numbers.size();i++){
            int tag =target-numbers[i];
            int j =binary(numbers,i+1,numbers.size()-1,tag);
            if(j!=-1){
                return {i+1,j+1};
            
            }

        }
        return {};
    }
};
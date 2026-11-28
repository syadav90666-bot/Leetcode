class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int left =0,right=matrix.size()-1;
        int top=0,bottom=matrix[0].size()-1;
        vector<vector<int>> ans;

        while(left<=right){
            vector<int> row;
            for(int i=bottom;i>=top;i--){
                row.push_back(matrix[i][left]);
            }
            ans.push_back(row);
            left++;
        }
        matrix = ans;
    }
};
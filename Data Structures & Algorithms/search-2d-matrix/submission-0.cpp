class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int col=matrix[0].size();
        vector<int> ans;
        for(int i=0;i<row;i++){
            for(int j=-0;j<col;j++){
                ans.push_back(matrix[i][j]);
            }
        }
        int lo=0;
        int hi=ans.size()-1;
        while(lo<=hi){
            int mid=(lo+hi)/2;
            if(ans[mid]==target) return true;
            else if(ans[mid]<target) lo=mid+1;
            else hi=mid-1; 
        }
        return false;
    }
};

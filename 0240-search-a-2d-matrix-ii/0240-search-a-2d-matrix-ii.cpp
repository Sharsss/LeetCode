class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=0;
        while(row<matrix.size()){
            int low=0;
            int high=matrix[row].size()-1;

        while(low<=high ){
            int mid=low+(high-low)/2;
            if(matrix[row][mid]==target) return true;
            else if (matrix[row][mid]<target) low=mid+1;
            else            high=mid-1;
        }
        row++;
        }
        return false;
    }
};
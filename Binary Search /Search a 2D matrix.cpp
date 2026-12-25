class Solution {
public:

    bool searchinrow(vector<vector<int>>& mat,int target,int row){
        int m=mat.size();
        int n=mat[0].size();

        int start=0;
        int end=n-1;

        while(start<=end){
            int mid=start+(end-start)/2;

            if(target==mat[row][mid]){
                return true;
            }
            if(target>mat[row][mid]){
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int m=mat.size();
        int n=mat[0].size();

        int rowstart=0;
        int rowend=m-1;

        while(rowstart<=rowend){
            int rowmid=rowstart+(rowend-rowstart)/2;

            if(target>=mat[rowmid][0] && target<=mat[rowmid][n-1]){
                return searchinrow(mat,target,rowmid);
            }
            if(target>mat[rowmid][n-1]){
                rowstart=rowmid+1;
            }
            else{
                rowend=rowmid-1;
            }
        }
      return false;  
    }
};

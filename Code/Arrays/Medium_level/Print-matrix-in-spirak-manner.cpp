class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        int right = n-1,left=0;
        int top=0,bottom=m-1;int i;
        vector<int>spiralArr;


        while(top<=bottom && left<=right){

        
        //left to right
        for(i=left;i<=right;i++){
            spiralArr.push_back(matrix[top][i]);
        }
        top++;

        //right-top to bottom
        for(i=top;i<=bottom;i++){
           spiralArr.push_back(matrix[i][right]);
        }
        right--;
        

         //bottom-right to left
        if(top<=bottom){
            for(i=right;i>=left;i--){
            spiralArr.push_back(matrix[bottom][i]);
            }
            bottom--;
        }
       
       

        //bottom-left to top
        if(left<=right){
             for(i=bottom;i>=top;i--){
             spiralArr.push_back(matrix[i][left]);
        }
        left++;
        }
        }
       
       
        return spiralArr;
    }
    
};
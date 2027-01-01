class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
     int m,n,i,j;
     m=matrix.size();
     n=matrix[0].size();
     bool firstRowZero = false;
     bool firstColZero = false;
     //step 1 : check first row and column has a zero or not
     for(j=0;j<n;j++){
        if(matrix[0][j]==0){
            firstRowZero=true;
        }
     }

     for(i=0;i<m;i++){
        if(matrix[i][0]==0){
            firstColZero=true;
        }
     }

    //scan entire array from 2nd row and col
    for(i=1;i<m;i++){
        for(j=1;j<n;j++){
            if(matrix[i][j]==0){
                 matrix[i][0]=0;
                 matrix[0][j]=0;
                 
            }
        }
    
    }
    //apply zeroes to the rows from refering to first row and col
    for(i=1;i<m;i++){
       for(j=1;j<n;j++){
        if(matrix[i][0]==0||matrix[0][j]==0){
            matrix[i][j]=0;
        }
       }
    }

    //set first row and col values
    if(firstRowZero)for(j=0;j<n;j++){matrix[0][j]=0;};
    if(firstColZero)for(i=0;i<m;i++){matrix[i][0]=0;};



     

    }
};
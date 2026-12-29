class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int i;int pos,neg;
        vector<int>res(nums.size());
         pos=0;
         neg=1;
        for(i=0;i<nums.size();i++){
            
            if(nums[i]>=0){
                res[pos]=nums[i];
                pos+=2;
            }
            else{
                res[neg]=nums[i];
                neg+=2;
            }
        }
        return res;
    }
};
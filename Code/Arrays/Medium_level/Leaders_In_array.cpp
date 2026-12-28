class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
      vector<int>res;
      int right_max=INT_MIN;
      for(int i=nums.size()-1;i>=0;i--){
        if(nums[i]>right_max){
            res.push_back(nums[i]);
            right_max=nums[i];

        }
      }
      reverse(res.begin(),res.end());
      return res;
    }
    
};
class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        int i=0,j=0;vector<int>unionVector;
        int m = nums1.size();
        int n = nums2.size();
        while(i<m && j<n){
            if (nums1[i] == nums2[j]) {
                if (unionVector.empty() || unionVector.back() != nums1[i]) {
        unionVector.push_back(nums1[i]);
    }
              i++, j++;
                  }

       else if (nums1[i] < nums2[j]) {
           if (unionVector.empty() || unionVector.back() != nums1[i]) {
        unionVector.push_back(nums1[i]); }
         i++;
                }
        else {
         if (unionVector.empty() || unionVector.back() != nums2[j]) {
             unionVector.push_back(nums2[j]); }
             j++;
             }

        }

        while(i<m){
           if (unionVector.empty() || unionVector.back() != nums1[i]) {
           unionVector.push_back(nums1[i]); }
            i++;
        }

         while(j<n){
            if (unionVector.empty() || unionVector.back() != nums2[j]) {
             unionVector.push_back(nums2[j]); }
             j++;
        }


         return unionVector;
    }
 
};
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i, j = -1;

        // find the first zero
        for (i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                j = i;
                break;
            }
        }

        if (j == -1) return;   // no zeros, nothing to move

        // move every non-zero to the front, past the zeros
        for (i = j + 1; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};
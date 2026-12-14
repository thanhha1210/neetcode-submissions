class Solution {
public:
    bool canJump(vector<int>& nums) {
        int end = 0, curEnd = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i > curEnd) {
                return false;
            }
            curEnd = max(curEnd, i + nums[i]);
            if (curEnd >= nums.size() - 1) {
                return true;
            }
            
           
        }
        return true;
    }
};
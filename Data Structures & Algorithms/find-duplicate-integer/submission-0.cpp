class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // since there is a dup-> multiple num points to same index
        // there is a cycle
        int fast = 0, slow = 0;
        do {
            slow = nums[slow];
            fast = nums[nums[fast]];
        }
        while (slow != fast);
        
        int slow2 = 0;
        while (slow != slow2) {
            slow = nums[slow];
            slow2 = nums[slow2];
        }
        return slow;
    }
};

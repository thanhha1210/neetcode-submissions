class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        // DP: split into block size k. For each block, calc maxLeft & maxRight
        // any block [i, i + k - 1] -> ans[i] = max(right[i], left[i + k - 1])
        // right[i] = max(i, end of block has i)
        // left[i + k - 1] = max(start of block i + k - 1, i + k - 1)
        int n = nums.size();
        vector<int> maxLeft(n), maxRight(n), ans(n - k + 1);
        maxLeft[0] = nums[0], maxRight[n - 1] = nums[n - 1];
        for (int i = 1; i < n; i++) {
            if (i % k == 0) maxLeft[i] = nums[i];
            else maxLeft[i] = max(maxLeft[i - 1], nums[i]);
            if ((n - 1 - i) % k == 0) maxRight[n - 1 - i] = nums[n - 1 - i];
            else maxRight[n - 1 - i] = max(nums[n - 1 - i], maxRight[n - i]);
        }
        for (int i = 0; i < n - k + 1; i++) {
            ans[i] = max(maxRight[i], maxLeft[i + k - 1]);
        }
        return ans;
    }
};

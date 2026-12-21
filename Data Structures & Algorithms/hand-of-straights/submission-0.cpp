class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
        if (n % groupSize != 0) 
            return false;
        vector<int> freq(1001, 0);
        for (int i = 0; i < n; i++) 
            freq[hand[i]]++;
        for (int i = 0; i < 1001; i++) {
            if (freq[i] != 0) {
                int k = freq[i];
                for (int j = i; j < i + groupSize; j++) {
                    freq[j] -= k;
                    if (freq[j] < 0) return false;
                }
            }
        }
        return true;
    }
};

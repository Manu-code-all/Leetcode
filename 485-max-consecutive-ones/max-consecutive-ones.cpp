class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int curr = 0, best = 0;
        for (int x : nums) {
            if (x == 1) {
                curr++;
                best = max(best, curr);
            } else {
                curr = 0;
            }
        }
        return best;
    }
};
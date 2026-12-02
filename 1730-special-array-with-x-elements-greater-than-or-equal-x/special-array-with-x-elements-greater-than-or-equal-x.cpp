class Solution {
public:
    int specialArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);
        for (int x : nums) {
            freq[min(x, n)]++;   // anything >= n goes in bucket n
        }

        int count = 0;  // number of elements >= x
        for (int x = n; x >= 0; x--) {
            count += freq[x];
            if (count == x) return x;
        }
        return -1;
    }
};
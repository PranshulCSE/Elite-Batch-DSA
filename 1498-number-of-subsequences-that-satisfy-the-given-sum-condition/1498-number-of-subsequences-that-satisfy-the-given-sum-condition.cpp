class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int n = nums.size();
        int mod = 1e9 + 7;

        sort(nums.begin(), nums.end()); // Step 1: Sort

        // 2 ki powers pehle hi nikaal kar rakh lo (overflow se bachne ke liye)
        vector<int> pow2(n, 1);
        for (int i = 1; i < n; i++) {
            pow2[i] = (pow2[i - 1] * 2) % mod;
        }

        int left = 0;       // Sabse chota number
        int right = n - 1;  // Sabse bada number
        int ans = 0;

        while (left <= right) {
            if (nums[left] + nums[right] <= target) {
                // Valid pair mil gaya!
                // 'left' ko fix rakho, baaki (right - left) numbers se 2^(right - left) groups banenge
                int extraNumbers = right - left;
                ans = (ans + pow2[extraNumbers]) % mod;

                left++; // Is 'left' ka kaam khatam, agle par chalo
            } else {
                // Sum bada ho gaya, bade number ko hatao
                right--;
            }
        }

        return ans;
    }
};
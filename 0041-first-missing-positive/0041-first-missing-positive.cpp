class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size(); // Array ka total size nikala

        // Step 1: Har positive number (1 se n tak) ko uski asli seat (index = number - 1) par bithao
        for (int i = 0; i < n; i++) {
            // Jab tak:
            // 1. Number positive hai (nums[i] > 0)
            // 2. Number array ke size se chota ya barabar hai (nums[i] <= n)
            // 3. Aur wo apni sahi seat par pehle se nahi baitha hai (nums[nums[i] - 1] != nums[i])
            while (nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {
                // Tab tak current number ko uski asli seat wale number ke saath swap karte raho
                swap(nums[i], nums[nums[i] - 1]);
            }
        }

        // Step 2: Shuru se check karo ki kis seat (index) par uska asli number (i + 1) nahi hai
        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) {
                return i + 1; // Jo pehli seat galat mili, wahi number missing hai!
            }
        }

        // Step 3: Agar 1 se n tak saare numbers apni sahi seat par baithe hain,
        // toh agla number (n + 1) hi pehla missing positive hoga
        return n + 1;
    }
};

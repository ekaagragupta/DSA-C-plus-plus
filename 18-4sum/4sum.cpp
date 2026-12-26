class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        vector<vector<int>> ans;

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        int n = nums.size();

        // First number of quadruplet
        for (int i = 0; i < n - 3; i++) {

            // Skip duplicate first numbers
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            // Second number of quadruplet
            for (int j = i + 1; j < n - 2; j++) {

                // Skip duplicate second numbers
                if (j > i + 1 && nums[j] == nums[j - 1])
                    continue;

                // Two pointers for remaining two numbers
                int left = j + 1;
                int right = n - 1;

                while (left < right) {

                    // Use long long to avoid integer overflow
                    long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];

                    // We found a valid quadruplet
                    if (sum == target) {

                        ans.push_back({nums[i], nums[j], nums[left], nums[right]});

                        // Move both pointers
                        left++;
                        right--;

                        // Skip duplicate third numbers
                        while (left < right && nums[left] == nums[left - 1])
                            left++;

                        // Skip duplicate fourth numbers
                        while (left < right && nums[right] == nums[right + 1])
                            right--;
                    }

                    // Sum is too small, increase it
                    else if (sum < target) {
                        left++;
                    }

                    // Sum is too large, decrease it
                    else {
                        right--;
                    }
                }
            }
        }

        return ans;
    }
};
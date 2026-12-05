class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> arr;
        sort(nums.begin(), nums.end());
        for (int k = 0; k < nums.size() - 2; k++) {
            if (k > 0 && nums[k] == nums[k - 1])
                continue;
            int l = k + 1, r = nums.size() - 1;
            while (l < r) {
                int sum = nums[l] + nums[k] + nums[r];
                if (sum == 0) {

                    arr.push_back({nums[l], nums[k], nums[r]});
                    while (l < r && nums[l] == nums[l + 1]) {
                        l++;
                    }
                    while (l < r && nums[r] == nums[r - 1]) {
                        r--;
                    }
                    l++;
                    r--;

                } else if (sum < 0) {
                    l++;
                } else {
                    r--;
                }
            }
        }
        return arr;
    }
};
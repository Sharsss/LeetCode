class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        if(nums.size() <= 1) {
            return nums;
        }

        int mid = nums.size() / 2;

        // Divide into two halves
        vector<int> left(nums.begin(), nums.begin() + mid);
        vector<int> right(nums.begin() + mid, nums.end());

        // Recursively sort both halves
        left =sortArray(left);
        right =sortArray(right);

        // Merge both sorted halves
        vector<int> ans;
        int i = 0, j = 0;

        while(i < left.size() && j < right.size()) {
            if(left[i] < right[j]) {
                ans.push_back(left[i]);
                i++;
            }
            else {
                ans.push_back(right[j]);
                j++;
            }
        }

        // Add remaining elements
        while(i < left.size()) {
            ans.push_back(left[i]);
            i++;
        }

        while(j < right.size()) {
            ans.push_back(right[j]);
            j++;
        }

        return ans;
    }
};
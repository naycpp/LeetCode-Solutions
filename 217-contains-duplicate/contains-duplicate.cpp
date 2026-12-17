class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());//we sort all the arry so the duplicate one will be next to each other
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) {//check for duplicate and return it
                return true;
            }
        }
        return false;
    }
};
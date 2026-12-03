class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         unordered_map<int, int> mp; //used to store unique key-value pairs (value-index)

        for (int i = 0; i < nums.size(); i++) {
            int needed = target - nums[i];

            if (mp.find(needed) != mp.end()) {
                return {mp[needed], i}; //mp[needed] gives its previously stored index.  i gives the current index.
            }

            mp[nums[i]] = i;
        }

        return {}; //If no valid pair is found, return an empty vector.
    }
};
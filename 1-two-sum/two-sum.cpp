#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> sorted_pairs;
        for (int i = 0; i < nums.size(); ++i) {
            sorted_pairs.push_back({nums[i], i});
        }
        sort(sorted_pairs.begin(), sorted_pairs.end());
        int left = 0;
        int right = sorted_pairs.size() - 1;
        while (left < right) {
            int current_sum = sorted_pairs[left].first + sorted_pairs[right].first;
            if (current_sum == target) {
                return {sorted_pairs[left].second, sorted_pairs[right].second};
            } 
            else if (current_sum < target) {
                left++;
            } 
            else { 
                right--;
            }
        }
        return {};
    }
};
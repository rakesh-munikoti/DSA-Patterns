/*
------------------------------------------------------------
Category   : Prefix Sum + HashMap
Problem    : LeetCode 560 - Subarray Sum Equals K
Difficulty : Medium

Approach:
- Maintain a running prefix sum while traversing the array.
- For the current prefix sum, calculate:
      target = currentSum - k
- If target exists in the HashMap, its frequency represents
  the number of previous prefix sums that can form a subarray
  with sum equal to k.
- Store each prefix sum and its frequency in the HashMap.
- Initialize the map with:
      0 -> 1
  to handle subarrays that start from index 0.

Time Complexity : O(n) average
Space Complexity: O(n)
------------------------------------------------------------
*/
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        mpp[0] = 1;
        int currentSum = 0;
        int count = 0;
        for(int i=0;i<nums.size();i++){
            currentSum += nums[i];
            int target = currentSum - k;
            if(mpp.find(target) != mpp.end()){
                count = count + mpp[target];
            }
            mpp[currentSum]++;
        }
        return count;
    }
};

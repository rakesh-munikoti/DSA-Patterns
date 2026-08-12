/*
------------------------------------------------------------
GFG
Problem    : Two Sum in Sorted Array
Category   : Two Pointers
Difficulty : Easy

Approach:
- Use two pointers:
    - One pointer starts at the beginning of the array.
    - One pointer starts at the end of the array.
- Calculate the sum of the elements at both pointers.
- If the sum equals the target, return their 1-based indices.
- If the sum is smaller than the target, move the left pointer
  forward to increase the sum.
- If the sum is greater than the target, move the right pointer
  backward to decrease the sum.
- If no valid pair exists, return [-1, -1].

Time Complexity : O(n)
Space Complexity: O(1)
------------------------------------------------------------
*/
class Solution {
  public:
    vector<int> twoSum(vector<int>& arr, int target) {
        // code here
        int i = 0;
        int j = arr.size()-1;
        vector<int> result;
        while(i < j){
            if(arr[i] + arr[j] == target){
                result.push_back(i+1);
                result.push_back(j+1);
                break;
            }
            else if(arr[i] + arr[j] < target){
                i++;
            }
            else{
                j--;
            }
        }
        if(result.empty())
            return {-1, -1};
        return result;
    }
};                                                                                                                                                                                                                                                         

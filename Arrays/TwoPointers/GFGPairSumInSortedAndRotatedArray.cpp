/*
------------------------------------------------------------
GFG
Problem    : Pair Sum in a Sorted and Rotated Array
Category   : Two Pointers
Difficulty : Medium

Approach:
- Find the rotation point where the sorted order breaks.
- The rotation point gives the index of the smallest element.
- Set the left pointer at the smallest element and the right
  pointer at the largest element.
- Treat the rotated array as circular.
- If the current sum is smaller than the target, move the left
  pointer forward circularly.
- If the current sum is greater than the target, move the right
  pointer backward circularly.
- If the sum equals the target, return true.
- If the pointers meet, no valid pair exists.

Time Complexity : O(n)
Space Complexity: O(1)
------------------------------------------------------------
*/
class Solution {
  public:
    bool pairInSortedRotated(vector<int>& arr, int target) {
        // code here
        int left = 0;
        int right = arr.size()-1;
        int n = arr.size();
        for(int i=0;i<arr.size();i++){
            if(i > 0 && arr[i] < arr[i-1]){
                left = i;
                right = i - 1;
                break;
            }
        }
        while(left != right){
            if(arr[left] + arr[right] == target){
                return true;
            }
            else if(arr[left] + arr[right] < target){
                left = (left + 1)%n;
            }
            else{
                right = (right - 1 + n)%n;
            }
        }
        return false;
    }
};

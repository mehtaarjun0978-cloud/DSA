#include <vector>
using namespace std;

class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        vector<int> counts(n, 0);
        
        // Create an array of pairs to keep track of the original indices
        vector<pair<int, int>> indexedNums(n);
        for (int i = 0; i < n; i++) {
            indexedNums[i] = {nums[i], i};
        }
        
        mergeSort(indexedNums, counts, 0, n - 1);
        
        return counts;
    }
    
private:
    void mergeSort(vector<pair<int, int>>& indexedNums, vector<int>& counts, int left, int right) {
        if (left >= right) return;
        
        int mid = left + (right - left) / 2;
        
        // Sort the left and right halves recursively
        mergeSort(indexedNums, counts, left, mid);
        mergeSort(indexedNums, counts, mid + 1, right);
        
        // Merge Step
        vector<pair<int, int>> temp;
        int i = left;      // Pointer for the left half
        int j = mid + 1;   // Pointer for the right half
        int rightSmallerCount = 0; // Tracks how many elements from the right half are smaller
        
        while (i <= mid && j <= right) {
            // If the left element is smaller than or equal to the right element,
            // we process the left element.
            if (indexedNums[i].first <= indexedNums[j].first) {
                // Add the number of right elements we've seen so far to the original index's count
                counts[indexedNums[i].second] += rightSmallerCount;
                temp.push_back(indexedNums[i]);
                i++;
            } 
            // If the right element is strictly smaller, process it and increment our counter
            else {
                rightSmallerCount++;
                temp.push_back(indexedNums[j]);
                j++;
            }
        }
        
        // Process any remaining elements in the left half
        while (i <= mid) {
            counts[indexedNums[i].second] += rightSmallerCount;
            temp.push_back(indexedNums[i]);
            i++;
        }
        
        // Process any remaining elements in the right half
        while (j <= right) {
            temp.push_back(indexedNums[j]);
            j++;
        }
        
        // Copy the sorted merged array back into the original array
        for (int k = left; k <= right; k++) {
            indexedNums[k] = temp[k - left];
        }
    }
};
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // result vector 
        vector<vector<int>> res;

        //only initialized once
        int n = static_cast<int>(nums.size());

        //sorting of vector
        sort(nums.begin() , nums.end()) ;
        for(int i = 0 ; i < n-2 ; i++){
            if ( nums[i] > 0 ) break ;

            //skip the duplicates for first index
            if(i > 0 && nums[i-1] == nums[i]) continue;

            int left = i+1 ;
            int right = n-1;

            while(left<right){
                int sum = nums[i] + nums[left] + nums[right];
                if(sum < 0 ){
                    // move left 
                    left++;
                }else if(sum > 0){
                    //move right
                    right--;
                }else{
                    //push the set in result
                    res.push_back({nums[i], nums[left], nums[right]});

                    // Skip duplicates for the second and third elements
                    while (left < right && nums[left] == nums[left + 1]) ++left;
                    while (left < right && nums[right] == nums[right - 1]) --right;

                    ++left;
                    --right;
                }
            }
            
        }
        return res;
    }
};
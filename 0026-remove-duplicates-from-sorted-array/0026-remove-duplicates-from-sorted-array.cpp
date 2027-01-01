class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int prev = nums[nums.size()-1];
        int removed = 0;
        for ( int i = nums.size()-2 ; i >= 0 ; i-- ){
            if ( nums[i] == prev ){
                removed++;
                for ( int j = 0 ; j < nums.size() - 1 - i ; j++){
                    
                    nums[i+j] = nums[i+j+1];
                }
            }
            prev = nums[i];
        }

        return nums.size() - removed;
    }
};
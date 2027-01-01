class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int removed = 0;
        for ( int i = nums.size()-1 ; i >= 0 ; i -- ){
            if ( nums[i] == val){
                for ( int j = 0 ; j < nums.size()-1-i ; j++){
                    nums[i+j] = nums[i+j+1];
                }
                removed++;
            }
        }

        return nums.size() - removed;
    }
};
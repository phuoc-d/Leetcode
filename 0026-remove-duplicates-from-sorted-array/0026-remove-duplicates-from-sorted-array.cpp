class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int writeIndex = 0;
        int prevValue = nums[0];
        int k = 1;

        for ( int readIndex = 1; readIndex < nums.size() ; readIndex++ ){
            if ( nums[readIndex] > prevValue){
                writeIndex++;
                nums[writeIndex] = nums[readIndex];
                prevValue = nums[writeIndex];
                k++;
            }
        }

        return k;


    }
};
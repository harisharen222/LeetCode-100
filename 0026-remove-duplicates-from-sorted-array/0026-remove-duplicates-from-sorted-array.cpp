class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 1;
        int j = 0;
        int k = 1;
        while( i < nums.size() && j < nums.size()){
            if(nums[i] == nums[j]){
                i++;
            }
            else{
                nums[k++] = nums[i];
                j = i;
                i++;
            }
        }
        return k;
    }
};
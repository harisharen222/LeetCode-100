class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double maxi = INT_MIN;
        int i = 0, sum = 0;
        for(int j = 0 ; j<n ; j++){
            sum += nums[j];
            if(j-i+1 == k){
                double avg = double(sum)/k;
                maxi = max(maxi,avg);
                sum -= nums[i];
                i++;
            }
        }
        return maxi;
    }
};
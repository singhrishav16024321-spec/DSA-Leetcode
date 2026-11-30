
class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int sum = 0;
        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < 0 && k > 0){
                nums[i] = -nums[i];
                k--;
            }
            else{
                break;
            }
        }

        if(k % 2 != 0){
            sort(nums.begin(), nums.end());
            nums[0] = -nums[0];
        }

        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
        }

        return sum;
    }
};

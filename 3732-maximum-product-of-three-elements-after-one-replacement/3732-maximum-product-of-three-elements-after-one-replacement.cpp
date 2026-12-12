class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;
        for(int i = 0 ; i < nums.size() ; i++){
            int temp = abs(nums[i]);
            if(temp > maxi1){
                maxi2 = maxi1;
                maxi1 = temp;
            }else if(temp > maxi2){
                maxi2 = temp;
            }
        }
        return 1LL * maxi1 * maxi2 * 100000;
    }
};
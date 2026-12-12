class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++) {
             nums[i] = abs(nums[i]);
}
        sort(nums.begin(),nums.end());
        unsigned long long a=1LL*nums[nums.size()-1]*nums[nums.size()-2];
        long long b=a*100000;
        return b;
    }
};
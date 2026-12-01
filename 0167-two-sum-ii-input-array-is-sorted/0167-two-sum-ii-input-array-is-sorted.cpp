class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int n = numbers.size();
        int r = n-1 , sum = 0;

        while(l < r){
            sum = numbers[l] + numbers[r];

            if(sum == target){
                return {l+1 , r+1};
            }else if(sum < target){
                l++;
            }else{
                r--;
            }
        }

        return {};
    }
};
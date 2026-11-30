class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        int count = 0;
        vector<vector<int>> results;
        
        for(int i=0;i<nums.size();i++){

            if (i > 0 && nums[i] == nums[i - 1]) continue;

            int l = i+1;
            int r = nums.size() - 1;

            while(l<r){

                if(-nums[i] < nums[l] + nums[r]){
                    r--;
                }
                else if(-nums[i] > nums[l] + nums[r]){
                    l++;
                }
                else{
                    results.push_back({nums[i], nums[l], nums[r]});    
                    while(l<r && nums[l] == nums[l+1]) l++;
                    while(l<r && nums[r] == nums[r-1]) r--;
                    l++;
                    r--;
                }
            }
        }


    return results;

    }
};

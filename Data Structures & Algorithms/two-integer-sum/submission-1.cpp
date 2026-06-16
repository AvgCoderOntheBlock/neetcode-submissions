class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> values;
        unordered_map<int, int> valueIndex;
        for(int i = 0; i < nums.size(); ++i){
            int diff = target - nums[i];
            if(valueIndex.find(diff) != valueIndex.end()){
                values.push_back(i);
                values.push_back(valueIndex[diff]);
            }
            else{
                valueIndex[nums[i]] = i;
            }
        }
        sort(values.begin(), values.end());
        return values;


    }
};

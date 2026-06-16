class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int>valueIndex;
        vector<int>values;
        for(int i = 0; i < nums.size(); ++i){
            int diff = target - nums[i];
            if(valueIndex.find(diff) != valueIndex.end()){
                values.push_back(i);
                values.push_back(valueIndex[diff]);
                sort(values.begin(), values.end());
                return values;
            }
            else{
                valueIndex[nums[i]] = i;
            }
        }
        return values;
    }
};

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>indeces;
        int i = 0; 
        int j = numbers.size() - 1;
        while (i < j){
            if((numbers[i] + numbers[j]) == target){
                ++i;
                ++j;
                indeces.push_back(i);
                indeces.push_back(j);
                return indeces;
            }
            else if((numbers[i] + numbers[j]) > target){
                --j;
            }
            else{
                ++i;
            }
        }
        return indeces;
    }
};

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set <int> sequence;
        int length = 0;
        int longest = 0;
        for(auto num : nums){
            sequence.insert(num);
        }
        for(auto num : sequence){
            length = 0;
            if(sequence.find(num - 1) == sequence.end()){
                length++;
                num++;
                while(sequence.find(num) != sequence.end()){
                    length++;
                    num++;
                }
                if(length > longest){
                    longest = length;
                }
            }
        }
        return longest;
        
    }
};

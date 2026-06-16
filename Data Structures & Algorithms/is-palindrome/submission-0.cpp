class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> temp1, temp2;
        int i, j;
        for(char a : s){
            if(isalnum(a)){
                char temp = tolower(a);
                temp1.push_back(temp);
                temp2.push_back(temp);
            }
        } 
        i = 0;
        j = temp1.size() - 1;
        while(i < temp1.size() && j >= 0){
            if(temp1[i] != temp2[j]){
                return false;
            }
            ++i;
            --j;
        }
        return true;
    }
};

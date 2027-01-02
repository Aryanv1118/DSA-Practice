class Solution {
public:
    int secondHighest(string s) {
        vector<int>dig(10,0);
        for(char c:s){
            if(isdigit(c)){
                dig[c-'0']++;
            }
        }
        int counter = 0;
        for(int i = 9;i>=0;i--){
            if(dig[i]!=0){
                if(counter == 1)
                    return i;
                counter++;
            }
        }
        return -1;
    }
};
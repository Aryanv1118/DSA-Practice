class Solution {
public:
    string resultingString(string s) {
        string ans;
        for(char c:s){
            if(!ans.empty()){
                if((c == 'a' && ans.back() == 'z') || (c == 'z' && ans.back() == 'a')){
                    ans.pop_back();
                    continue;
                }
                else{
                    int diff = abs(c-ans.back());
                    if(diff == 1){
                        ans.pop_back();
                        continue;
                    }
                }
            }
            ans.push_back(c);
        }
        return ans;
    }
};
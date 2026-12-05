/*
 * Problem 3561: Resulting String After Adjacent Removals (POTD)
 * Language: C++
 */
class Solution {
private:
    bool check(char ch1, char ch2){
        int idx1 = ch1-'a', idx2 = ch2-'a';
        return ((int)((idx1+1)%26) == idx2 || (int)((idx2+1)%26)==idx1); 
    }
public:
    string resultingString(string s) {
        stack<char> st, qt;
        int n = s.size();
        string ans = "";
        for(int i = 0; i < n; i++){
            if(ans.size()){
                char ch = ans.back();
                if(check(ch, s[i])){
                    ans.pop_back();
                    continue;
                }
            }
            ans+=s[i];
        }
        return ans;
    }
};
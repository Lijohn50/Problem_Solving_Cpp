class Solution {
public:
    bool isPalindrome(int x) {
        
        string s = to_string(x);
        int cnt = 0;
        for(int i = 0; i < s.size()/2; i++){

            if(s[i] == s[s.size() - i - 1]){

                cnt++;
            }
        }

        bool verdict;
        if(cnt == s.size()/2){

            verdict = true;
        }else{

            verdict = false;
        }

        return verdict;
    }
};

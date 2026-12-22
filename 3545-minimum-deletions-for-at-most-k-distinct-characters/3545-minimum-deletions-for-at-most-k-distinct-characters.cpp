class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26);

        for(char c : s){
            ++cnt[c - 'a'];
        }

        sort(cnt.begin() , cnt.end());

        int res = 0;

        for(int i = 0 ; i < cnt.size() - k ; i++){
            res += cnt[i];
        }

        return res;
    }
};
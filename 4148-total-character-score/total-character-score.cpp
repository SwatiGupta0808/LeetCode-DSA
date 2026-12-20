class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> mp;
        for(int i=0;i<chars.size();i++)
        {
            mp[chars[i]]=limits[i];
        }
        int score=0;
        for(char ch: word)
        {
            if(mp.find(ch)!=mp.end() && mp[ch]>0)
            {
                score++;
                mp[ch]--;
            }
        }
        return score;
        
    }
};

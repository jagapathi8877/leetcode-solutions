class Solution {
public:
    int mirrorFrequency(string s) {
        long long sum = 0 ;
        int freq[256] = {};
        int visi[256] = {};
        for(auto i : s) freq[i]++;
        for(auto ch : s)
        {
            if(visi[ch]) continue ;
            char res ;
            if(islower(ch)) res = 'z' - (ch - 'a') ;
            if(isdigit(ch)) res = '9' - (ch - '0') ;
            sum += abs(freq[ch] - freq[res]);
            visi[ch] = 1;
            visi[res] = 1;
        }
        return sum ;
        
    }
};
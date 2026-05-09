class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int count = 0 , sum = 0 ;
        for(auto i : events)
        {
            if(count == 10) break ;
            if(i == "W") 
            {
                count++;
                continue ;
            }
            else if(i == "WD") sum++;
            else if(i == "NB") sum++;
            else sum += stoi(i);
        }
        return {sum , count};
    }
};
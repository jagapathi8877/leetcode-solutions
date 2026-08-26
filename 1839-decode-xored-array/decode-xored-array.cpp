class Solution {
public:
    vector<int> decode(vector<int>& arr, int first) {
        int temp ;
        for(int i = 0 ; i < arr.size() ; i++)
        {
            temp = arr[i] ;
            arr[i] = first;
            first = first ^ temp ;
        }
        arr.push_back(first) ;
        return arr ;
    }
};
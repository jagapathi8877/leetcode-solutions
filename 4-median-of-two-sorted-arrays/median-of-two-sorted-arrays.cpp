class Solution {
    public:
        double findMedianSortedArrays(vector<int>& arr, vector<int>& nums) {
                vector<int> ans;
                        for (int i : arr)
                                    ans.push_back(i);
                                            for (int i : nums)
                                                        ans.push_back(i);
                                                                sort(ans.begin(), ans.end());
                                                                        int n = ans.size();
                                                                                if (n % 2 == 1) {
                                                                                            double m = ans[n / 2];
                                                                                                        return m;
                                                                                                                }

                                                                                                                        double x = ans[n / 2];
                                                                                                                                double y = ans[(n / 2) - 1];
                                                                                                                                        return (x + y) / 2.0;
                                                                                                                                            }
                                                                                                                                            };

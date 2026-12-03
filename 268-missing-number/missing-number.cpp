class Solution {
public:
    int missingNumber(vector<int>& arr) {
        int sum = 0;
        int n = arr.size();
        for(auto val: arr) sum += val;

        return n*(n+1)/2 - sum;
    }
};
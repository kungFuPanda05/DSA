class Solution {
public:
    int removeDuplicates(vector<int>& arr) {
        int n = arr.size();
        int i=0;
        int j=0;
        int count = 0;
        for(int idx=0; idx<n; idx++){
            arr[idx] = arr[i];
            bool flag = false;
            while(j<n && arr[j]==arr[i]) {
                flag = true;
                j++;
            }
            count += flag;
            i=j;
            if(j>=n) return count;
        }
        return count;
    }
};
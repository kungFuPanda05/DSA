class Solution {
public:
    vector <vector <int>> ans;
    vector <int> temp;
    vector <int> arr;
    int n;

    void f(int index, int target){

        if(target==0){
            ans.push_back(temp);
            return;
        }
        if(target<0 || index==n) return;

        for(int i=index; i<n; i++){
            if(target-arr[i]>=0 && (i==index || arr[i]!=arr[i-1])){
                temp.push_back(arr[i]);
                f(i+1, target-arr[i]);
                temp.pop_back();
            }
        }
    }


    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        arr = candidates;
        sort(arr.begin(), arr.end());
        n = arr.size();
        f(0, target);

        return ans;
    }
};
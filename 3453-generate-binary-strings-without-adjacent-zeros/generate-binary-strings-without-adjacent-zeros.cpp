class Solution {
public:
    vector <string> ans;

    void f(int n, string temp){
        if(n==0){
            ans.push_back(temp);
            return;
        }

        if(temp.size() && temp.back()=='0'){
            f(n-1, temp + '1');
        }else{
            f(n-1, temp + '1');
            f(n-1, temp + '0');
        }
    }

    vector<string> validStrings(int n) {
        f(n, "");
        return ans;
    }
};
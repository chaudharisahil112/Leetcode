class Solution {
public:

    void generateAllPar(int open ,int closed,int n,string s,vector<string> &ans){
        if(open==closed && open+closed ==2*n){
            ans.push_back(s);
            return;
        }
        if(open>n) return;
        if(open<n) {
            generateAllPar(open+1,closed,n,s+'(',ans);
        }
        if(closed<open){
            generateAllPar(open,closed+1,n,s+')',ans);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        generateAllPar(0,0,n,"",ans);
        return ans;       
    }
};
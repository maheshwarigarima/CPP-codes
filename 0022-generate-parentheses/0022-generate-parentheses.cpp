class Solution {
public:
void solve(vector<string> &ans , int n , int open , int close, string output ){
    //base casse
    if(open == 0 && close == 0){
      ans.push_back(output); 
      return;
    }
    //include open bracket
    if(open  > 0){
        output.push_back('(');
        //recursive call
        solve(ans  , n , open - 1, close, output);
        output.pop_back();
    }

    //include close bracket
    if(close > open ){ // this line checks the availability of brackets matlab agar closing wale brackets agar zyada bachw honge open wale se to hi laga sakte hain closing bracket
        output.push_back(')');
        //recursive call
        solve(ans  , n , open, close - 1, output);
        output.pop_back();
    }
}
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        int open = n;
        int close = n;
        string output = "";
        solve(ans , n , open ,close, output );
        return ans;
        
    }
};
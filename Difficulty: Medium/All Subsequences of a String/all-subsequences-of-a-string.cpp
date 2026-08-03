class Solution {
  public:
    void recursion(string& s, vector<string>& ans, int index, string& curr){
        
        //push it in if the we have reached the end
        if(index == s.size()){
            ans.push_back(curr);
            return;
        }
        
        //u have 2 options now
        //take it (include)
        //update the string
        curr.push_back(s[index]);
        recursion(s, ans, index+1, curr);
        
        //recovery
        curr.pop_back();
        
        //leave it (exclude)
        recursion(s, ans, index+1, curr);
    }
    vector<string> powerSet(string &s) {
        //to solve this we have to use the concept of take it or leave it
        //include/exclude
        vector<string> ans;
        string curr = "";
        int index = 0;
        recursion(s, ans, index, curr);
        //lexicographical order
        sort(ans.begin(), ans.end());
        return ans;
    }
};
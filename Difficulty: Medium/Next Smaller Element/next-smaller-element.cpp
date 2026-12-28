class Solution {
  public:
    vector<int> nextSmallerEle(vector<int>& arr) {
        //it is simple we follow monotonic stack 
        //if its next then we move from left to right, viceversa
        //we start with -1 in the stack always
        stack<int> stk;
        stk.push(-1);
        vector<int> ans(arr.size());
        //traverse through the array
        for(int i=arr.size()-1; i>=0; i--){
            //we pop when the element is bigger
            int ele = arr[i];
            while(ele<=stk.top()){
                stk.pop();
            }
            //so now what ever we have is less than the ele
            //so that will be the ans for that ele
            //then push that ele in teh stack
            ans[i] = stk.top();
            stk.push(ele);
        }
    return ans;
    }
};
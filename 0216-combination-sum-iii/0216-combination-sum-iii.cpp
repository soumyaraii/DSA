class Solution {
public:
    // void solve(vector<vector<int>>& ans, vector<int>& op, int k, int n, int no){
    //     //base case
    //     if(n==0 and op.size()==k){
    //         ans.push_back(op);
    //         return;
    //     }
    //     if(n<0 or op.size()>k){
    //         return;
    //     }
    //     //rec case
    //     for(int i=no; i<10; i++){
    //         op.push_back(i);
    //         solve(ans, op, k, n-i, i+1);
    //         op.pop_back();
            
    //     }

    // }

    vector<vector<int>> ans;
    vector<int> op;
    // vector<int> visited(n,0);
    vector<int> visited=vector<int> (10,0);
    //or decalre in function and pass
    // vector<int> possible={1,2,3,4,5,6,7,8,9};
    int k;
    int n;
    void f(int i, int cs, int count){
        if(cs==n and count==k){
            ans.push_back(op);
            return;
        }
        if(i>9 or count>k or cs>n){
            return;
        }
        //numbers from 1 to 9
        if(!visited[i]){
            visited[i]=1;
            op.push_back(i);
            f(i+1, cs+i, count+1);
            op.pop_back();
            visited[i]=0;
        }
        //skip
        f(i+1,cs,count);
    }

    vector<vector<int>> combinationSum3(int a, int b) {
        k=a;
        n=b;
        // if(a>b){
        //     // ans.push_back('');
        //     return ans;
        // }
        f(1,0,0);

        return ans;
    }
};
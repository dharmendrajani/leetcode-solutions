class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int> st;

        for(int i=0;i<banned.size();i++){
            if(banned[i] <= n){
                st.insert(banned[i]);
            }
        }

        int k=0;
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(st.find(i) != st.end()){
               continue;
            }

            if(k+i > maxSum){
                break;
            }

            k+=i;
            cnt++;
        }

        return cnt;
    }
};
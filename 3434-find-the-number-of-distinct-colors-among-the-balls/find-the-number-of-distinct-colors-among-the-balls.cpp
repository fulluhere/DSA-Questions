class Solution {
public:
    vector<int> queryResults(int limit, vector<vector<int>>& queries) {
        int n = queries.size();
        vector<int>ans;

        unordered_map<int, int>mp1;
        unordered_map<int, int>mp2;
        for(int i=0; i<n; i++){

            if(mp1.find(queries[i][0])!=mp1.end()){
                mp2[mp1[queries[i][0]]]--;
                
                if(mp2[mp1[queries[i][0]]] == 0){
                    mp2.erase(mp1[queries[i][0]]);
                }
            }
            
            mp2[queries[i][1]]++;
            mp1[queries[i][0]] = queries[i][1];
        
            
            int y = mp2.size();
            ans.push_back(y);
        }
        return ans;
    }
};
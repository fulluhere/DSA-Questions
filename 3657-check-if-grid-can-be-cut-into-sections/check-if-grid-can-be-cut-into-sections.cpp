
class Solution {
public:
    bool checkValidCuts(int n, vector<vector<int>>& rect) {
        int sz = rect.size();

        vector<pair<int,int>> prefV;
        vector<pair<int,int>> prefH;

        for(int i = 0; i < sz; i++) {
            prefV.push_back({rect[i][0], rect[i][2]});
            prefH.push_back({rect[i][1], rect[i][3]});
        }

        sort(prefV.begin(), prefV.end());
        sort(prefH.begin(), prefH.end());

        int cntV = 0;
        int cntH = 0;

        int lastV = -1;
        int lastH = -1;

        for(int i = 0; i < sz; i++) {

            if(prefV[i].first >= lastV) {
                cntV++;
            }

            lastV = max(lastV, prefV[i].second);

            if(prefH[i].first >= lastH) {
                cntH++;
            }

            lastH = max(lastH, prefH[i].second);
        }

        return cntV >= 3 || cntH >= 3;
    }
};

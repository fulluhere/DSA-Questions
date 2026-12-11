
class DetectSquares {
public:
    map<pair<int, int>, int> mp;

    DetectSquares() {}

    void add(vector<int> point) {
        mp[{point[0], point[1]}]++;
    }

    bool chk(int a, int b) {
        return mp.find({a, b}) != mp.end();
    }

    int count(vector<int> point) {
        int cnt = 0;
        int x = point[0];
        int y = point[1];

        for (int d = 1; d <= 1000; d++) {
            // Downward squares
            int x1 = x;
            int y1 = y - d;

            int x2 = x - d;
            int y2 = y1;

            int x3 = x2;
            int y3 = y;

            if (chk(x1, y1) && chk(x2, y2) && chk(x3, y3)) {
                cnt += mp[{x1, y1}] * mp[{x2, y2}] * mp[{x3, y3}];
            }

            x2 = x + d;
            x3 = x2;

            if (chk(x1, y1) && chk(x2, y2) && chk(x3, y3)) {
                cnt += mp[{x1, y1}] * mp[{x2, y2}] * mp[{x3, y3}];
            }

            // Upward squares
            y1 = y + d;
            y2 = y1;
            x2 = x - d;
            x3 = x2;

            if (chk(x1, y1) && chk(x2, y2) && chk(x3, y)) {
                cnt += mp[{x1, y1}] * mp[{x2, y2}] * mp[{x3, y}];
            }

            x2 = x + d;
            x3 = x2;

            if (chk(x1, y1) && chk(x2, y2) && chk(x3, y)) {
                cnt += mp[{x1, y1}] * mp[{x2, y2}] * mp[{x3, y}];
            }
        }

        return cnt;
    }
};

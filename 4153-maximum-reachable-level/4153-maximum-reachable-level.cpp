class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x < 70 && t >= fastRate){
            x++;
            t -= fastRate;
        }
        while(t >= slowRate && x < 100){
            x++;
            t -= slowRate;
        }
        return x;
    }
};
class Solution {
public:
    int hammingDistance(int x, int y) {
        int cnt = 0;
        for(int i=0; i<31; i++){
            int p = (1<<i);
            if((x&p)!=(y&p)) cnt++;  
        }
        return cnt;
    }
};
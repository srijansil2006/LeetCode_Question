class Solution {
public:
    int minFlips(int a, int b, int c) {
        int cnt = 0;
        for(int i=0; i<31; i++){
            int p = (1<<i);
            if(c&p){
                if((a&p) || (b&p)) continue;
                else cnt++;
            }else{
                if((a&p) && (b&p)) cnt += 2;
                else if((a&p) || (b&p)) cnt++;
            }
        }
        return cnt;
    }
};
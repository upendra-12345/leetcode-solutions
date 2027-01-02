class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(char ch:s){
            if(ch>='0' && ch<='9'){
                int dig= ch-'0';
                if(dig> first){
                    second = first;
                    first= dig;
                }else if(dig<first && dig>second){
                    second=dig;
                }
            }
        }
        return second;
    }
};
class Solution {
public:
    int secondHighest(string s) {
        int large=-1;
        int seclarge=-1;
        for(char ch:s){
            if(ch>='0' && ch<='9'){
                int num=ch-'0';
                if(num>large){
                    seclarge=large;
                    large=num;
                }
                else if(num<large && num>seclarge){
                    seclarge=num;
                }
            }
        }
        return seclarge;
    }
};
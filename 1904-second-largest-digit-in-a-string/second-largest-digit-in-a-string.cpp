class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int lar = -1;
        int secLar = -1;

        for(char ch : s) {
            if(ch >= '0' && ch <= '9') {
                int dig = ch - '0';
                if(dig > lar) {
                    secLar = lar;
                    lar = dig;
                } else if(dig < lar && dig > secLar) secLar = dig;
            }
        }

        if(lar == secLar) return -1;
        return secLar;
    }
};
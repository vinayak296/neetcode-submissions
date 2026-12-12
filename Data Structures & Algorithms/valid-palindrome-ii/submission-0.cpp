class Solution {
public:

    bool ispalindrome(string s, int l, int r){
        while(l<r){
            if(s[l]!=s[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }

    bool validPalindrome(string s) {
        int dc = 0;     //delete count
        int n = s.size();
        int l = 0;
        int r = n-1;
        
        while(l<=r){

            if(s[l]!=s[r]){
                
                if(ispalindrome(s,l+1,r) || ispalindrome(s,l,r-1)){
                    return true;
                }
                else{
                    return false;
                }
            }
            l++;
            r--;
        }

        return true;

    }
};
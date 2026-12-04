class Solution {
public:
    bool isPalindrome(string s) {
        int left=0,right=s.length()-1;
        //we need to remove symbols//

        while(left<right){
            //if no symbols on left//
            if(!isalnum(s[left])){left++;}
            else if(!isalnum(s[right])){right--;}
            else{ if(tolower(s[left])!=tolower(s[right])){
                return false;}
                else{left++;
                right--;
            }}
        }return true;
        }
    };
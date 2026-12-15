class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       if(s1.size()>s2.size()){return false;}
       vector<int>count1(26,0);
       vector<int>count2(26,0);
       //count freqeuncy of very first window
       for(int i=0;i<s1.size();i++){
        count1[s1[i]-'a']++;
        count2[s2[i]-'a']++;
       }
       //check if the first window matches
       if(count1==count2){return true;}
        //if no match on first window then slide from left->right//
        int left=0;
        for(int right=s1.size();right<s2.size();right++){
            count2[s2[right]-'a']++;//add new right character
            count2[s2[left]-'a']--;//remove old character
            left++;
            if(count1==count2){return true;}
        }return false;
    }
};

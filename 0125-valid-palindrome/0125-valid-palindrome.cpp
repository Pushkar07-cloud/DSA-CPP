class Solution {
public:
    bool check(string &s, int left, int right) {
        if (left >= right)
            return true;

        if (s[left] != s[right])
            return false;

        return check(s, left + 1, right - 1);
    }

    bool isPalindrome(string s) {
        string temp= {};
        for(auto ch:s){
            if(isalnum((unsigned char)ch)){
                temp += tolower((unsigned char)ch);
            }
        }
        return check(temp, 0, (int)temp.size() - 1);
    }
};

// also this is another style of solviing this ques

// class Solution {
// public:
//     bool toAlphanum(int ch){
//         if (ch >= '0' && ch <= '9' || tolower(ch) >= 'a' && tolower(ch) <= 'z'){
//             return true;
//         }
//         return false;
//     }
//     bool isPalindrome(string s) {
//         int start = 0 ;
//         int end = s.length()-1;
//         while(start < end){
//             if (!isalnum(s[start])){
//                 start++; continue;
//             }
//              if (!isalnum(s[end])){
//                 end--; continue;
//             }
//             if (tolower(s[start]) != tolower(s[end])){
//                 return false;
//             }
//             start++;
//             end--;
//         }
//     return true;}
// };

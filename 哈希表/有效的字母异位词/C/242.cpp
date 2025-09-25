#include <iostream>
using namespace std;

bool isAnagram(string s, string t) {
    if(s.length() != t.length()) return false;

    int count[26] = {0}; // 假设只包含小写字母

    for(char c : s) {
        count[c - 'a']++; // 统计s中每个字母的出现次数
    }

    for(char c : t) {
        count[c - 'a']--; // 减去t中每个字母的出现次数
        if(count[c - 'a'] < 0) {
            return false; // 如果某个字母出现次数为负，说明t中有多余的该字母
        }
    }

    return true; // 如果所有字母出现次数都为零，说明是字母异位词
}

int main(){
    string s = "anagram";
    string t = "nagaram";
    if(isAnagram(s, t)) {
        cout << "是字母异位词" << endl;
    } else {
        cout << "不是字母异位词" << endl;
    }
    return 0;
}


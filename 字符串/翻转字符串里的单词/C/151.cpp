#include <iostream>
using namespace std;

void reverse(string& s, int start, int end){ //翻转，区间写法：左闭右闭 []
    for (int i = start, j = end; i < j; i++, j--) {
       swap(s[i], s[j]);
    }


}
string reverseWords(string s) {
    int n = s.size();
    reverse(s, 0, n - 1); //先整体翻转
    int start = 0;
    for (int i = 0; i <= n; i++) { //注意这里是<=，因为要考虑最后一个单词
        if (i == n || s[i] == ' ') { //遇到空格或者到达字符串末尾
            reverse(s, start, i - 1); //翻转单词
            start = i + 1; //更新下一个单词的起始位置
        }
    }
    return s;
}
int main() {
    string s = "the sky is blue";
    string result = reverseWords(s);
    cout << result << endl; // 输出: "blue is sky the"
    return 0;
}
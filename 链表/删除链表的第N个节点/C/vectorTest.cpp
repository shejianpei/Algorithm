#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef struct rect {
    int id;
    int length;
    int width;
    
    bool operator< (const rect &a) const {
        if(id != a.id)
            return id < a.id;
        else {
            if(length != a.length)
                return length < a.length;
            else
                return width < a.width;
        }
    }
} Rect;    //typedef为结构体定义别名

int main() {
    vector<Rect> vec;
    
    // 添加几个矩形到向量中
    vec.push_back({3, 5, 2});
    vec.push_back({1, 4, 3});
    vec.push_back({2, 3, 4});
    vec.push_back({1, 2, 1});
    
    // 使用迭代器遍历向量
    cout << "原始向量内容:" << endl;
    for(vector<Rect>::iterator it = vec.begin(); it != vec.end(); ++it) {
        cout << "ID: " << it->id << ", 长度: " << it->length << ", 宽度: " << it->width << endl;
    }
    
    // 排序向量
    sort(vec.begin(), vec.end());
    
    cout << "\n排序后的向量内容:" << endl;
    for(auto it = vec.begin(); it != vec.end(); ++it) {
        cout << "ID: " << it->id << ", 长度: " << it->length << ", 宽度: " << it->width << endl;
    }
    
    // 使用现代C++的范围for循环
    cout << "\n使用范围for循环:" << endl;
    for(const auto &rect : vec) {
        cout << "ID: " << rect.id << ", 长度: " << rect.length << ", 宽度: " << rect.width << endl;
    }
    
    return 0;
}
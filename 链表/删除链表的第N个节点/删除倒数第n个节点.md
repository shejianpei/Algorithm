逻辑：
1）双指针，快慢指针
2）让快指针领先慢指针n个节点
3）快指针结束时，慢指针在倒数第n个

C++语言语法积累：
1）容器： Vector<类型> a;  vector是一个能够存放任意类型的动态数组
vector作为函数参数时
double Distance(vector<int>&a, vector<int>&b)   &不能少（取地址）   *ptr（对地址取值）
vector<int>test;//建立一个vector

test.push_back(1);

test.push_back(2);//把1和2压入vector，这样test[0]就是1,test[1]就是2

vector<vector<Point2f> > points; //定义一个二维数组

points[0].size();  //指第一行的列数

1 、基本操作
(1)头文件#include<vector>.
(2)创建vector对象，vector<int> vec;
(3)尾部插入数字：vec.push_back(a);
(4)使用下标访问元素，cout<<vec[0]<<endl;记住下标是从0开始的。
(5)使用迭代器访问元素.

vector<int>::iterator it;

for(it=vec.begin();it!=vec.end();it++)
    cout<<*it<<endl;

(6)插入元素：    vec.insert(vec.begin()+i,a);在第i+1个元素前面插入a;
(7)删除元素：    vec.erase(vec.begin()+2);删除第3个元素
vec.erase(vec.begin()+i,vec.end()+j);删除区间[i,j-1];区间从0开始
(8)向量大小:vec.size();
(9)清空:vec.clear();

2）:: 作用域解析运算符在 C++ 中有多种重要用途：
1、访问命名空间成员：std::cout, Geometry::PI
2、访问类的静态成员：ClassName::staticMember
3、访问嵌套类型：vector<int>::iterator
4、解决名称冲突：访问全局变量 ::globalVar
5、在类外部定义成员函数：ClassName::memberFunction()
6、访问基类的被隐藏成员：BaseClass::member


3）继承
1、基本继承
#include <iostream>
using namespace std;

// 基类
class Shape {
protected:
    string name;
    
public:
    Shape(string n) : name(n) {}
    
    void display() {
        cout << "这是一个" << name << endl;
    }
    
    // 虚函数 - 允许派生类重写
    virtual double area() {
        return 0.0;
    }
};

// 派生类
class Circle : public Shape {
private:
    double radius;
    
public:
    Circle(double r) : Shape("圆形"), radius(r) {}
    
    // 重写基类的area函数
    double area() override {
        return 3.14159 * radius * radius;
    }
};

// 另一个派生类
class Square : public Shape {
private:
    double side;
    
public:
    Square(double s) : Shape("正方形"), side(s) {}
    
    // 重写基类的area函数
    double area() override {
        return side * side;
    }
};

int main() {
    Circle circle(5.0);
    Square square(4.0);
    
    circle.display();
    cout << "圆形的面积: " << circle.area() << endl;
    
    square.display();
    cout << "正方形的面积: " << square.area() << endl;
    
    // 使用基类指针处理派生类对象（多态）
    Shape* shapes[2];
    shapes[0] = &circle;
    shapes[1] = &square;
    
    cout << "\n使用多态:" << endl;
    for (int i = 0; i < 2; i++) {
        shapes[i]->display();
        cout << "面积: " << shapes[i]->area() << endl;
    }
    
    return 0;
}




4）结构体
Point p = {10, 20};
Point* ptr = &p;
    
// 通过指针访问结构体成员
cout << "直接访问: (" << p.x << ", " << p.y << ")" << endl;
cout << "通过指针访问: (" << (*ptr).x << ", " << (*ptr).y << ")" << endl;
    
// 更简洁的写法：使用 -> 操作符
cout << "使用 -> 操作符: (" << ptr->x << ", " << ptr->y << ")" << endl;


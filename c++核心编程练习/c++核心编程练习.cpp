#include <iostream>
using std::cout;
using std::endl;
using std::string;
///*
//int* func()
//{
//	int a = 10;
//	return &a;
//}
//*/
//
//
//int main() {
//	/*
//	int* p = func();
//
//	std::cout << *p << std::endl;
//	std::cout << p << std::endl;
//	std::cout << *p << std::endl;
//	std::cout << *p << std::endl;
//	std::cout << *p << std::endl;
//	*/
//	system("pause");
//
//	return 0;
//}


////1. 值传递
//void mySwap01(int a, int b) {
//	int temp = a;
//	a = b;
//	b = temp;
//}
//
////2. 地址传递,可以修改实参
//void mySwap02(int* a, int* b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//
////3. 引用传递，可以修改实参
//void mySwap03(int& a, int& b) {
//	int temp = a;
//	a = b;
//	b = temp;
//}
//
//int main() {
//
//	int a = 10;
//	int b = 20;
//
//	mySwap01(a, b);
//	cout << "a:" << a << " b:" << b << endl;
//
//	mySwap02(&a, &b);
//	cout << "a:" << a << " b:" << b << endl;
//
//	mySwap03(a, b);
//	cout << "a:" << a << " b:" << b << endl;
//
//	system("pause");
//
//	return 0;
//}

//
//int func(int a, int b = 10, int c = 10) {
//	return a + b + c;
//}
//
////1. 如果某个位置参数有默认值，那么从这个位置往后，从左向右，必须都要有默认值
////2. 如果函数声明有默认值，函数实现的时候就不能有默认参数
//int func2(int a = 10, int b = 10);
//int func2(int a, int b) {
//	return a + b;
//}
//
//int main() {
//
//	cout << "ret = " << func(20, 20) << endl;
//	cout << "ret = " << func(100) << endl;
//	cout << func2() << endl;
//
//	system("pause");
//
//	return 0;
//}

//圆周率
const double PI = 3.14;

//1、封装的意义
//将属性和行为作为一个整体，用来表现生活中的事物

//封装一个圆类，求圆的周长
//class代表设计一个类，后面跟着的是类名
class Circle
{
public:  //访问权限  公共的权限

	//属性
	int m_r;//半径

	//行为
	//获取到圆的周长
	double calculateZC()
	{
		//2 * pi  * r
		//获取圆的周长
		return  2 * PI * m_r;
	}
};

class Student {
public:
	void setName(std::string name) {
		m_name = name;
	}
	void setID(int id) {
		m_id = id;
	}

	void showStudent() {
		cout << "name:" << m_name << " ID:" << m_id << endl;
	}
public:
	std::string m_name;
	int m_id;
};

class Person
{
	//姓名  公共权限
public:
	string m_Name;

	//汽车  保护权限
protected:
	string m_Car;

	//银行卡密码  私有权限
private:
	int m_Password;

public:
	void func()
	{
		m_Name = "张三";
		m_Car = "拖拉机";
		m_Password = 123456;
	}
};
int main() {

	//通过圆类，创建圆的对象
	// c1就是一个具体的圆
	Circle c1;
	c1.m_r = 10; //给圆对象的半径 进行赋值操作

	//2 * pi * 10 = = 62.8
	cout << "圆的周长为： " << c1.calculateZC() << endl;


	Student stu;
	stu.setName("德玛西亚");
	stu.setID(250);
	stu.showStudent();
	system("pause");

	return 0;
}
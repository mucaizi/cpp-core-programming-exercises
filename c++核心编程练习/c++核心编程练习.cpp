#include <iostream>
using std::cout;
using std::endl;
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


int func(int a, int b = 10, int c = 10) {
	return a + b + c;
}

//1. 如果某个位置参数有默认值，那么从这个位置往后，从左向右，必须都要有默认值
//2. 如果函数声明有默认值，函数实现的时候就不能有默认参数
int func2(int a = 10, int b = 10);
int func2(int a, int b) {
	return a + b;
}

int main() {

	cout << "ret = " << func(20, 20) << endl;
	cout << "ret = " << func(100) << endl;
	cout << func2() << endl;

	system("pause");

	return 0;
}
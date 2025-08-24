#include<iostream>
using namespace std;
#include<string>
#include"myArray.hpp"


//测试内置数据类型
void printIntArray(myArray<int> & arr) {
	for (int i = 0; i < arr.getSize(); i++) {
		cout << arr[i] << endl;
	}
}
void test1() {
	myArray<int>arr1(5);
	for (int i = 0; i < 5; i++) {
		arr1.pushBack(i);
	}
	cout << "arr1的打印输出" << endl;
	printIntArray(arr1);
	cout << "arr1的容量为："<<arr1.getCapacity() << endl;
	cout << "arr1的大小为：" << arr1.getSize() << endl;
	myArray<int>arr2(arr1);
	arr2.deleteBack();
	cout << "尾删后arr2的打印输出" << endl;
	printIntArray(arr2);
	cout << "arr2的容量为：" << arr2.getCapacity() << endl;
	cout << "arr2的大小为：" << arr2.getSize() << endl;
	myArray<int>arr3(50);
	arr3 = arr1;
}

//测试自定义数据类型
class person{
public:
	person() {
		
	}
	person(string name, int age) {
		this->m_name = name;
		this->m_age = age;
	}

	string m_name;
	int m_age;
};
void printPersonArrar(myArray<person>& arr) {
	for (int i = 0; i < arr.getSize(); i++) {
		cout << "姓名:"<< arr[i].m_name <<"\t年龄："<<arr[i].m_age << endl;
	}
}
void test2() {
	myArray<person>arr1(10);
	person p1("zhangsan", 20);
	person p2("lisi", 30);
	person p3("wanwu", 50);
	arr1.pushBack(p1);
	arr1.pushBack(p2);
	arr1.pushBack(p3);
	printPersonArrar(arr1);
	cout << "arr1的容量为：" << arr1.getCapacity() << endl;
	cout << "arr1的大小为：" << arr1.getSize() << endl;
}

int main() {

	//test1();
	test2();
	system("pause");
	return 0;
}
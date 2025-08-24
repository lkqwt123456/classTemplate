#pragma once
#include<iostream>
using namespace std;
#include<string>

//类模板案例,自定义一个数组
template<class T>
class myArray {

public:
	//构造函数
	myArray(int capacity) {
		//cout << "myArray中的构造函数调用" << endl;
		this->m_capacity = capacity;
		this->m_size = 0;
		this->p_address = new T[this->m_capacity];
	}
	//拷贝构造
	myArray(const myArray& arr) {
		//cout << "myArray中的拷贝构造函数调用" << endl;
		this->m_capacity = arr.m_capacity;
		this->m_size = arr.m_size;
		this->p_address = new T[arr.m_capacity];
		for (int i = 0; i < this->m_size; i++) {
			this->p_address[i] = arr.p_address[i];
		}
	}
	//operator=
	myArray& operator=(const myArray& arr) {
		//cout << "myArray中的operator=函数调用" << endl;
		if (this->p_address != NULL) {
			delete[] this->p_address;
			this->p_address = NULL;
			this->m_capacity = 0;
			this->m_size = 0;
		}
		this->m_capacity = arr.m_capacity;
		this->m_size = arr.m_size;
		this->p_address = new T[arr.m_capacity];
		for (int i = 0; i < this->m_size; i++) {
			this->p_address[i] = arr.p_address[i];
		}
		return *this;
	}
	//尾插法
	void pushBack(const T& val) {
		if (this->m_size != this->m_capacity) {
			this->p_address[this->m_size] = val;
			this->m_size++;
		}
		return;
	}
	//尾删法
	void deleteBack() {
		if (this->m_size == 0) {
			return;
		}
		this->m_size--;
	}
	//通过下标方式访问数组元素(重载)
	T& operator[](int index) {
		return this->p_address[index];
	}
	int getCapacity() {
		return this->m_capacity;
	}
	int getSize() {
		return this->m_size;
	}
	//析构函数
	~myArray() {
		if (this->p_address != NULL) {
			//cout << "myArray中的析构函数调用" << endl;
			delete[] this->p_address;
			this->p_address = NULL;
		}
	}

private:
	int m_capacity;
	int m_size;
	T* p_address;

};
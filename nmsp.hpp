#pragma once
#include <iostream>
#include <cstring>
namespace nmsp {
	class MyString {
	private:
		size_t size_;
		char* str_;
	public:
		MyString();
		MyString(const char* str);
		MyString(const MyString& other);
		MyString& operator=(const MyString& other);
		MyString operator+(const MyString& other);
		bool operator==(const MyString& other) const;
		friend std::ostream& operator<<(std::ostream& os, const MyString& obj);
		~MyString();
	};
}
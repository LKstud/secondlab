#include "nmsp.hpp"
namespace nmsp {
	// констр по умолч
	MyString::MyString() : MyString("") {}
	// констр от строки
	MyString::MyString(const char* str) : size_(strlen(str)), str_(new char[size_ + 1]) {
		for (size_t i = 0; i < size_; ++i) {
			str_[i] = str[i];
		str_[size_] = '\0';
		}
	}
	//констр копирования
	MyString::MyString(const MyString& other) : MyString(other.str_) {}
	//опер присваивания
	MyString& MyString::operator=(const MyString& other) {
		MyString tmp = other;
		std::swap(tmp.size_, size_);
		std::swap(tmp.str_, str_);
		return *this;
	}
	//опер сложения
	MyString MyString::operator+(const MyString& other) {
		MyString result;
		delete[] result.str_;
		result.size_ = this->size_ + other.size_;
		result.str_ = new char[result.size_ + 1];
		std::strcpy(result.str_, this->str_);
		std::strcat(result.str_, other.str_);
		return result;
	}
	bool MyString::operator==(const MyString& other) const {
		return::std::strcmp(this->str_, other.str_) == 0;
	}
	std::ostream& operator<<(std::ostream& os, const MyString& obj) {
		os << obj.str_;
		return os;
	}
	MyString::~MyString() {
		delete[] str_;
	}
}
#include "class.cpp"
int main() {
	MyString empty;
	MyString full1("Hello");
	MyString full2(" world");
	std::cout << full1 << std::endl;
	MyString fullsum(full1 + full2);
	std::cout << fullsum << std::endl;
	std::cout << (full1 == full2) << std::endl;
	full2 = full1;
	std::cout << (full1 == full2) << std::endl;
}
#include "nmsp.hpp"
int main() {
	nmsp::MyString empty;
	nmsp::MyString full1("Hello");
	nmsp::MyString full2(" world!");
	std::cout << full1 << std::endl;
	nmsp::MyString fullsum(full1 + full2);
	std::cout << fullsum << std::endl;
	std::cout << (full1 == full2) << std::endl;
	full2 = full1;
	std::cout << (full1 == full2) << std::endl;
}
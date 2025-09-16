#include <iostream>

//声明并借用外部的s_Variable
extern int s_Variable;
int main()
{
	std::cout << s_Variable << std::endl;
	std::cin.get();
}
#include "includes/Iter.hpp"
#include <iostream>

template< typename T >
void	print(T const c)
{
	std::cout << c << std::endl;
}

void	maj(char & c)
{
	c -= 32;
}

int main( void )
{
	std::string str = "hello";
	int i = 5;
	iter(&str[0], i, print<char>);
	iter(&str[0], i, maj);
	iter(&str[0], i, print<char>);
}
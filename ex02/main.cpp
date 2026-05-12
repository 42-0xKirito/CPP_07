// #include "includes/Array.hpp"

// class Main
// {
// 	private:

// 		std::string _name;

// 	public:

// 		void setname(std::string name) { return (_name = name, (void)42); };
// 		std::string getname() { return _name; };


// };


// int main()
// {
// 	Array< Main > test(5);

// 	std::cout << "==== Constructor ====" << std::endl;

// 	std::cout << "\n==== Out of Range ===" << std::endl;
	
// 	try
// 	{
// 		test[5].setname("Test");
// 	}
// 	catch(const std::exception& e)
// 	{
// 		std::cerr << e.what() << '\n';
// 	}

// 	std::cout << "=====================" << std::endl;
	
// 	std::cout << "\n======= Test ========" << std::endl;
	
// 	std::cout << "name = " << test[1].getname() << std::endl;
	
// 	test[1].setname("Hello");
	
// 	std::cout << "name = " << test[1].getname() << std::endl;

// 	std::cout << "=====================" << std::endl;
	
// 	std::cout << "\n==== Destructor ====" << std::endl;
// }

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <Array.hpp>

#define MAX_VAL 750

int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
}
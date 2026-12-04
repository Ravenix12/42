#include "Array.hpp"
#define MAX_VAL 750

#include <cstdlib>
#include <exception>
#include <iostream>
#include <string>

template <typename T>
void printArray(const Array<T> &arr)
{
    for (unsigned int i = 0; i < arr.size(); i++)
        std::cout << arr[i] << " ";
    std::cout << "(size " << arr.size() << ")" << std::endl;
}

int main(void)
{
    std::cout << "Empty array" << std::endl;
    Array<int> empty;
    std::cout << "size: " << empty.size() << std::endl;
    try { empty[0] = 1; }
    catch (std::exception &e) { std::cout << "caught: " << e.what() << std::endl; }

    std::cout << "Default-initialized (should be zeros)" <<   std::endl;
    Array<int> a(5);
    printArray(a);

    std::cout << "Write and read" <<   std::endl;
    for (unsigned int i = 0; i < a.size(); i++)
        a[i] = (i + 1) * 10;
    printArray(a);

    std::cout << "Copy constructor is a deep copy" <<   std::endl;
    Array<int> b(a);
    b[0] = 999;
    std::cout << "a: "; printArray(a);
    std::cout << "b: "; printArray(b);

    std::cout <<  "Assignment is a deep copy" <<   std::endl;
    Array<int> c;
    c = a;
    c[1] = 777;
    std::cout << "a: "; printArray(a);
    std::cout << "c: "; printArray(c);

    std::cout << "Self-assignment" <<   std::endl;
    a = a;
    printArray(a);

    std::cout << "Assign smaller over bigger, and to empty" <<   std::endl;
    Array<int> small(2);
    c = small;
    printArray(c);
    c = empty;
    printArray(c);

    std::cout << "Out of bounds" <<   std::endl;
    try { a[5] = 1; }
    catch (std::exception &e) { std::cout << "caught: " << e.what() << std::endl; }
    try { a[-1] = 1; }
    catch (std::exception &e) { std::cout << "caught: " << e.what() << std::endl; }

    std::cout << "Const array (read only)" <<   std::endl;
    const Array<int> constArr(a);
    std::cout << constArr[0] << std::endl;
    // constArr[0] = 1;   // uncomment: must NOT compile

    std::cout << "String array" <<   std::endl;
    Array<std::string> s(3);
    s[0] = "Hello";
    s[1] = "World";
    s[2] = "!";
    Array<std::string> s2(s);
    s2[0] = "Bye";
    printArray(s);
    printArray(s2);

    std::cout << "Large array" <<   std::endl;
    Array<int> big(1000000);
    std::cout << "size: " << big.size() << ", big[999999] = " << big[999999] << std::endl;

	// subject Main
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
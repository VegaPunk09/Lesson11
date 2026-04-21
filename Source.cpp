#include <iostream>
#include <string>  

int main()
{
    std::string name;     
    std::string surname;  

    
    std::cout << "Enter name: ";
    std::cin >> name;

    
    std::cout << "Enter surname: ";
    std::cin >> surname;

   
    std::string greeting = "Hello, " + name + " " + surname + "!";
    std::cout << greeting << std::endl;

    return EXIT_SUCCESS;
}
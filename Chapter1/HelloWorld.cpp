# include <iostream>


int main() {
    int age{};
    std::string name{};

    std::cout << "Enter your name";
    std::cin >> name;
    std::cout << "Enter your age";
    std::cin  >> age;
    age++;

    std::cout << "Hello " << name << " next year you will be " << age << " years old";
}
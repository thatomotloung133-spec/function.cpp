#include <iostream>

// ---------- Writing a function ----------
int addNumbers(int a, int b) // function definition: takes two ints, returns their sum
{
    return a + b;
}

// A function that doesn't return anything
void greetUser(std::string name)
{
    std::cout << "Hello, " << name << "! Welcome." << std::endl;
}

int main()
{
    // ---------- Calling a function ----------
    std::cout << "--- Calling addNumbers() ---" << std::endl;
    int result = addNumbers(5, 7); // function call, passing in arguments
    std::cout << "Result: " << result << std::endl;

    std::cout << "\n--- Calling greetUser() ---" << std::endl;
    greetUser("Thato"); // calling a void function (no return value)

    // Calling the same function again with different arguments
    std::cout << "\n--- Calling addNumbers() Again ---" << std::endl;
    std::cout << "10 + 20 = " << addNumbers(10, 20) << std::endl;

    return 0;
}
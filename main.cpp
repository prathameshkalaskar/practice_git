# include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    cout<<"Hello World!";
    cout<<"Hello Duniya!";
    #include <iostream> // Required for input/output operations

    // Declare variables to store the two numbers and their sum
    int num1, num2, sum;

    // Prompt the user to enter the first number
    std::cout << "Enter the first number: ";
    // Read the first number from the user
    std::cin >> num1;

    // Prompt the user to enter the second number
    std::cout << "Enter the second number: ";
    // Read the second number from the user
    std::cin >> num2;

    // Calculate the sum of the two numbers
    sum = num1 + num2;

    // Display the result
    std::cout << "The sum of " << num1 << " and " << num2 << " is: " << sum << std::endl;

    return 0;
}

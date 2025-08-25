#include <iostream>
#include <fstream>


int main()
{
  // Create a file: https://cppbyexample.com/create_a_file.html
  std::ofstream output("example.txt");
  output << "The answer to life, the universe, and everything is";
  output << 42;
  output << std::endl;


  

  // What is a Lambda (Closure): https://cppbyexample.com/lambdas.html
  int offset = 0;

  // The Capture Group ([])
  // [offset] captures offset by value: the lambda makes its own copy
  // of offset at creation time. Later changes to offset do not affect that copy.
  auto square  = [offset] (int n) { return (n * n) + offset; };

  // [&offset] captures offset by reference: the lambda uses the original variable
  // so it sees updates made after the lambda was created.
  auto square2 = [&offset](int n) { return (n * n) + offset; };

  int x = square(7); // 49
  int y = square2(7); // 49
  std::cout << x << ", " << y << "\n";

  offset = -5;

  x = square(7); // 49
  y = square2(7); // 44
  std::cout << x << ", " << y << "\n";
}
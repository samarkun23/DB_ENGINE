#include "./frontend/lexer.hpp"
#include <iostream>
#include <string>

int main() {

  std::string InputBuffer;
  EvaluationWrapper *main_io = new EvaluationWrapper();

  while (true) {
    std::cout << "db_engine : ";
    std::getline(std::cin, InputBuffer);
    main_io->handle(InputBuffer);
  }

  return 0;
}

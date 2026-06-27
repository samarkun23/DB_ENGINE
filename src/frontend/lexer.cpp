#include "lexer.hpp"
#include <iostream>

Lexer::Lexer() {
  std::cout << "This is from the lexer constructor file" << std::endl;
  std::cout << "These are the numbers : " << std::endl;
}

void Lexer::handle(std::string InputBuffer) {
  std::cout << "This is the input buffer : " << InputBuffer << std::endl;
}

void Lexer::tokenize() { std::cout << length << std::endl; }

void Lexer::initialize(std::string InputBuffer) {
  cursor = 0;
  length = InputBuffer.size();
  LocalInputBuffer = InputBuffer;
  current = LocalInputBuffer[cursor];
}

char Lexer::advance() {
  if (cursor ==
      length - 1) { // that means that we are at the end of the input buffer
    return '\0';
  } else {
    current = LocalInputBuffer[++cursor];
    return current;
  }
}

EvaluationWrapper::EvaluationWrapper() { MAIN_LEXER = new Lexer(); }

void EvaluationWrapper::handle(std::string InputBuffer) {
  std::cout << "This is the value of the input buffer (comes from "
               "EvaluationWrapper handle) : "
            << InputBuffer << std::endl;
  MAIN_LEXER->initialize(InputBuffer);
  MAIN_LEXER->tokenize();
}

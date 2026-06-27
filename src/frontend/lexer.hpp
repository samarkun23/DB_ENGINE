#pragma once
#include <iostream>
#include <string>

class Lexer {
private:
  typedef enum {
    TOKEN_INSERT,
    TOKEN_INTO,
    TOKEN_ID,
    TOKEN_VALUE,
  } TOKEN_SET;

  int cursor;
  int length;
  std::string LocalInputBuffer;
  char current;

  char advance();

public:
  Lexer(); // the main lexer constructor
  void handle(std::string InputBuffer);
  void tokenize();
  void initialize(std::string InputBuffer);
};

class EvaluationWrapper {
private:
  Lexer *MAIN_LEXER;

public:
  EvaluationWrapper();
  void handle(std::string InputBuffer);
};

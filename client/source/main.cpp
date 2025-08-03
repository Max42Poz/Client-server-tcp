#include <iostream>

#include "client.hpp"
#include "clientTasks.hpp"

int main() {
  CLIENT client;
  int taskNumber;
  while(true) {
    std::cout << "\nChoose number of the task:\n"
    << "1. Palindrome checker.\n"
    << "2. Min&max in array.\n"
    << "3. Vowels counter.\n\n"
    << "0. Exit.\n";
    std::cin >> taskNumber;
    std::cin.ignore();
    TaskSender(client, taskNumber);
    switch (taskNumber) {
      case (1):
        PalindromeChecker(client);
        break;
      case (2):
        MinMaxInArray(client);
        break;
      case (3):
        VowelsCounter(client);
        break;
      default:
        return 0;
    };
  }
  return 0;
}
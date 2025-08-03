#include "clientTasks.hpp"

void PalindromeChecker(const CLIENT &c) {
  int number;
  std::vector<char> answer(10);
  std::cout << "__________Palidrome checker__________\n"
  << "Your number: ";
  std::cin >> number;
  if (send(c.clientSocket_, (char*) &number, sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << "Send failed with error: " << WSAGetLastError() << std::endl;
    closesocket(c.clientSocket_);
    WSACleanup();
    exit(1);
  }
  recv(c.clientSocket_, answer.data(), answer.size(), 0);
  std::cout << "Is it palindrome? " << answer.data() << std::endl;
};

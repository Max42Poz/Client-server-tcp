#include "serverTasks.hpp"

void PalindromeChecker(const SERVER &s) {
  int buffer;
  std::string answer;
  recv(s.clientConn_, (char*) &buffer, sizeof(int), 0);
  std::cout << "-Palindrome checker. Number: " << buffer << std::endl;
    
  std::string num = std::to_string(buffer);
  std::string rev = num;
  std::reverse(rev.begin(), rev.end());

  if (num == rev) {
    answer = "Yes";
    std::cout << "It's a palindrome. " << std::endl;
  } else {
    answer = "No";
    std::cout << "It's not a palidrome." << std::endl;
  }
    
  if (send(s.clientConn_, answer.data(), answer.size(), 0) == SOCKET_ERROR) {
    std::cout << "Send failed with error: " << WSAGetLastError() << std::endl;
    closesocket(s.clientConn_);
    WSACleanup();
    exit(1);
  }
};
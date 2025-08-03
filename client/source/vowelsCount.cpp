#include "clientTasks.hpp"

void VowelsCounter(const CLIENT &c) {
  std::string message;
  int buffer;
  std::cout << "___________Vowels_Counter___________\n"
  << "Enter your message: ";
  std::getline(std::cin, message);

  if (send(c.clientSocket_, message.data(), message.size(), 0) == SOCKET_ERROR) {
    std::cout << " Send failed with error: " << WSAGetLastError() << std::endl;
    closesocket(c.clientSocket_);
    WSACleanup();
    exit(1);
  }
  recv(c.clientSocket_, (char*) &buffer, sizeof(int), 0);
  std::cout << "Vowels count: " << buffer << std::endl;  
};

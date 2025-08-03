#include "clientTasks.hpp"

void MinMaxInArray(const CLIENT &c) {
  char buffer[20];
  int result;
  std::vector<int> numbers;
  std::cout << "__________Min&Max_In_Array__________\n";
  std::cout << "Your numbers: ";
  while (true) {
    std::cin.getline(buffer, sizeof(buffer));
    if (!buffer[0]) { break; }
    numbers.push_back(std::atoi(buffer));
  }

  int arraySize = numbers.size();

  if (send(c.clientSocket_, (char*) &arraySize, sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << " Array size sendind failed with error: " << WSAGetLastError() << std::endl;
    closesocket(c.clientSocket_);
    WSACleanup();
    exit(1);
  }

  if (send(c.clientSocket_, (char*)numbers.data(), arraySize * sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << "Array sending failed with error: " << WSAGetLastError() << std::endl;
    closesocket(c.clientSocket_);
    WSACleanup();
    exit(1);
  }
  recv(c.clientSocket_, (char*) &result, sizeof(int), 0);
  std::cout << "Minimum number: " << result << std::endl;

  recv(c.clientSocket_, (char*) &result, sizeof(int), 0);
  std::cout << "Maximum number: " << result << std::endl;    
};

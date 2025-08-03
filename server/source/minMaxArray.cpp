#include "serverTasks.hpp"

void MinMaxInArray(const SERVER &s) {
  std::cout << "-Min&Max_In_Array. \n";
  int arraySize;
  recv(s.clientConn_, (char*) &arraySize, sizeof(int), 0);
    
  std::vector<int> numbers(arraySize);
  recv(s.clientConn_, (char*)numbers.data(), arraySize * sizeof(int), 0);
    
  std::cout << "Numbers: \n";
  for(auto n : numbers) {
    std::cout << n << std::endl;
  }

  std::vector<int>::iterator result = std::min_element(numbers.begin(), numbers.end());
  int buffer = *result;
  if (send(s.clientConn_, (char*) &buffer, sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << "Min sendind failed with error: " << WSAGetLastError() << std::endl;
    closesocket(s.clientConn_);
    WSACleanup();
    exit(1);
  }
  result = std::max_element(numbers.begin(), numbers.end());
  buffer = *result;
  if (send(s.clientConn_, (char*) &buffer, sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << "Max sendind failed with error: " << WSAGetLastError() << std::endl;
    closesocket(s.clientConn_);
    WSACleanup();
    exit(1);
  }
};
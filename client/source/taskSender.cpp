#include "clientTasks.hpp"

void TaskSender(const CLIENT &c, int num) {
  if (send(c.clientSocket_, (char*) &num, sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << "Send failed with error: " << WSAGetLastError() << std::endl;
    closesocket(c.clientSocket_);
    WSACleanup();
    exit(1);
  }
}
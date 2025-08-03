#include "server.hpp"
#include "serverTasks.hpp"

int main() {
  SERVER server;
  int taskNumber;
  while(true) {
    recv(server.clientConn_, (char*) &taskNumber, sizeof(int),0);
    switch (taskNumber) {
      case (1):
        PalindromeChecker(server);
        break;
      case (2):
        MinMaxInArray(server);
        break;
      case (3):
        VowelsCounter(server);
        break;
      default:
        return 0;
    };
  }

  return 0;
}
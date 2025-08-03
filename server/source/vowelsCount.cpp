#include "serverTasks.hpp"

bool vowels(char lett) {
  switch (lett) {
    case ('a'): return true;
    case ('e'): return true;
    case ('i'): return true;
    case ('o'): return true;
    case ('u'): return true;
    case ('A'): return true;
    case ('E'): return true;
    case ('I'): return true;
    case ('O'): return true;
    case ('U'): return true;
    default: return false;
  }
}

void VowelsCounter(const SERVER &s) {
  std::vector<char> message(1024);
  int buffer;
  std::cout << "-Vowels_Counter.\n";
  recv(s.clientConn_, message.data(), message.size(), 0);

  std::cout << "Message: " << message.data() << std::endl;

  buffer = std::count_if(message.begin(), message.end(), vowels);

  if (send(s.clientConn_, (char*) &buffer, sizeof(int), 0) == SOCKET_ERROR) {
    std::cout << " Send failed with error: " << WSAGetLastError() << std::endl;
    closesocket(s.clientConn_);
    WSACleanup();
    exit(1);
  }
};

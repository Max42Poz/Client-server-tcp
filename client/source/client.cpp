#include "client.hpp"

CLIENT::CLIENT() {
  winSockInitialization();
  socketCreation();
  connection();
};

CLIENT::~CLIENT() {
  shutdown();
};

void CLIENT::winSockInitialization() {
  iResult_ = WSAStartup(MAKEWORD(2,2), &wsaData_);
  if (iResult_ != 0) {
    std::cout << "Error WinSock version initializaion #";
    std::cout << WSAGetLastError();
    exit(1);
  } else {
    std::cout << "WinSock initialization is OK" << std::endl;
  }
};

void CLIENT::socketCreation() {
  clientSocket_ = socket(AF_INET, SOCK_STREAM, 0);
  if (clientSocket_ == INVALID_SOCKET) {
    std::cout << "Error initialization socket # " << WSAGetLastError() << std::endl; 
    shutdown();
    exit(1);
  } else {
    std::cout << "Client socket initialization is OK" << std::endl;
  }
  servInfo_.sin_family = AF_INET;
  servInfo_.sin_addr.s_addr = inet_addr(IP_NUM_);
  servInfo_.sin_port = htons(PORT_NUM_);
};

void CLIENT::connection() {
  iResult_ = connect(clientSocket_, (sockaddr*) &servInfo_, sizeof(servInfo_));
  if (iResult_ != 0) {
    std::cout << "Connection to Server is FAILED. Error # " << WSAGetLastError() << std::endl;
    shutdown();
    exit(1);
  } else {
    std::cout << "Connection established SUCCESSFULLY." << std::endl;
  }
};

void CLIENT::shutdown() {
  closesocket(clientSocket_);
  WSACleanup();
};
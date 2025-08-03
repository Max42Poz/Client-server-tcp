#include "server.hpp"

SERVER::SERVER() {
  winSockInit();
  socketCreation();
  binding();
  listening();
  connection();
}; 

SERVER::~SERVER() {
  shutdown();
};

void SERVER::winSockInit() {
  iResult_ = WSAStartup (MAKEWORD(2, 2), &wsaData_);
  if (iResult_ != 0) {
    std::cout << "Error WinSock version initializaion #";
    std::cout << WSAGetLastError();
    exit(1);
  } else {
    std::cout << "WinSock initialization is OK" << std::endl;
  }
};

void SERVER::socketCreation() {
  servSocket_ = socket(AF_INET, SOCK_STREAM, 0);
  if (servSocket_ == INVALID_SOCKET) {
		std::cout << "Error initialization socket # " << WSAGetLastError() << std::endl; 
		shutdown();
		exit(1);
	} else {
		std::cout << "Server socket initialization is OK" << std::endl;
  }
  servInfo_.sin_family = AF_INET;
  servInfo_.sin_addr.s_addr = inet_addr(IP_NUM_);
  servInfo_.sin_port = htons(PORT_NUM_);
};

void SERVER::binding() {
  iResult_ = bind(servSocket_, (sockaddr*) &servInfo_, sizeof(servInfo_));
  if (iResult_ != 0) {
    std::cout << "Error Socket binding to server info. Error # " << WSAGetLastError() << std::endl;
    shutdown();
    exit(1);
  } else {
    std::cout << "Binding socket to Server info is OK" << std::endl;
  }
};

void SERVER::listening() {
  iResult_ = listen(servSocket_, SOMAXCONN);
  if (iResult_ != 0) {
    std::cout << "Can't start to listen to. Error # " << WSAGetLastError() << std::endl;
    shutdown();
    exit(1);
  } else {
    std::cout << "Listening..." << std::endl;
  }
};

void SERVER::connection() {
  clientConn_ = accept(servSocket_, (sockaddr*) &clientInfo_, &clientInfoSize_);
  if (clientConn_ == INVALID_SOCKET) {
    std::cout << "Client detected, but can't connect to a client. Error # " << WSAGetLastError() << std::endl;
    shutdown();
    exit(1);
  } else {
    std::cout << "Connection to a client established successfully" << std::endl;
  }
};

void SERVER::shutdown() {
  closesocket(servSocket_);
  closesocket(clientConn_);
  WSACleanup();
};

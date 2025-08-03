#ifndef CLIENT_HPP_
#define CLIENT_HPP_

#include <cstdlib>
#include <iostream>

#include <WinSock2.h>
#include <WS2tcpip.h>

class CLIENT {
  public:
    SOCKET clientSocket_;
    CLIENT();
    ~CLIENT();
  private:
    int iResult_;
    const int PORT_NUM_ = 12345;
    const char* IP_NUM_ = "127.0.0.1";
    WSADATA wsaData_;
    sockaddr_in servInfo_;
    void winSockInitialization();
    void socketCreation();
    void connection();
    void shutdown();
};

#endif // CLIENT_HPP_
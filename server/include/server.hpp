#ifndef SERVER_HPP_
#define SERVER_HPP_

#include <iostream>

#include <WinSock2.h>
#include <WS2tcpip.h>

class SERVER {
  public:
    SOCKET clientConn_;
    SERVER(); 
    ~SERVER();
  private:
    int iResult_;
    const int PORT_NUM_ = 12345;
    const char* IP_NUM_ = "127.0.0.1";
    WSADATA wsaData_;
    SOCKET servSocket_;
    sockaddr_in servInfo_, clientInfo_;
    int clientInfoSize_ = sizeof(clientInfo_);
    void winSockInit();
    void socketCreation();
    void binding();
    void listening();
    void connection();
    void shutdown();
};

#endif // SERVER_HPP_
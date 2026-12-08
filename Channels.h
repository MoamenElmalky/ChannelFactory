#pragma once
#include<iostream>
#include<string>
#include "NetworkChannel.h"
class TcpChannel:public NetworkChannel
{
    private:
        int socket_fd;
        std::string IP_address;
    public:
        TcpChannel(int s,std::string ip);
        void send(const std::string& packet) override;
        std::string get_protocol() const override;
};
class TlsChannel:public NetworkChannel
{
    private:
    std::string endpoint;
    bool is_handshake_done;
    public:
    TlsChannel(std::string e,bool h);
    void send(const std::string& packet) override;
    std::string get_protocol() const override;
    
};
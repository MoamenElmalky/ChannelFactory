#include "Channels.h"
#include<string>

TcpChannel::TcpChannel(int s, std::string ip):socket_fd(s),IP_address(ip)
{

}

void TcpChannel::send(const std::string &packet)
{
    std::cout<<"TCP "<<"Socket: "<<socket_fd<<'\n'<<"IP address: "<<IP_address<<"Sent: "<<packet;
}

std::string TcpChannel::get_protocol() const
{
    return "TCP";
}

TlsChannel::TlsChannel(std::string e,bool h):endpoint(e),is_handshake_done(h)
{
}

void TlsChannel::send(const std::string &packet)
{
    std::cout<<"[ TLS "<<endpoint<<" ] Encrypted & Sent: "<<packet<<'\n';
}

std::string TlsChannel::get_protocol() const
{
    return "TLS";
}

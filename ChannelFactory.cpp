#include "Channels.h"
#include "NetworkChannel.h"
#include "ChannelFactory.h"
void ChannelDeleter::operator()(NetworkChannel *ptr) const
{
    std::cout<<"[Audit Log] Running custom OS cleanup before freeing memory...";
    delete ptr;
}
std::unique_ptr<NetworkChannel, ChannelDeleter> ChannelFactory::create_channel(const std::string &type, const std::string &endpoint)
{
    if(type=="TCP")
        return std::unique_ptr<NetworkChannel,ChannelDeleter>(new TcpChannel(8000,endpoint));
    else if(type=="TLS")
        return std::unique_ptr<NetworkChannel,ChannelDeleter>(new TlsChannel(endpoint,true));
    else 
        return nullptr;
}

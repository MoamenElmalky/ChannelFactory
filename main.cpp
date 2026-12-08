#include<iostream>
#include<memory>
#include<string>
#include "ChannelFactory.h"
#include "Channels.h"
#pragma message("This code is Created & implemented by the Aspiring Software Engineer Moamen Elmalky")
void solve(){
    auto tcp=ChannelFactory::create_channel("TCP","192.168.1.1");
    if(tcp)
    tcp->send("GET /index.html HTTP/1.1");
    std::cout<<'\n';
    auto tls=ChannelFactory::create_channel("TLS","https://api.secure.com");
    if(tls){
        tls->send("POST /login payload");
    }
}
int main(){
    int t=1;
    // std::cin>>t;
    while(t--){
        solve();
        // std::cout<<'\n';
    }
    return 0;
}
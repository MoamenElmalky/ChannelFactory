#pragma once
#include<iostream>
#include<string>
#include<memory>
#include "NetworkChannel.h"
class ChannelDeleter{
    public:
        void operator()(NetworkChannel* ptr) const;
};
class ChannelFactory
{
    public:
        static std::unique_ptr<NetworkChannel,ChannelDeleter> create_channel(const std::string& type, const std::string& endpoint);
};

#pragma once
#include<iostream>
#include<string>
class NetworkChannel
{
public:
    virtual void send(const std::string& packet) =0;
    virtual std::string get_protocol() const =0;
    virtual ~NetworkChannel()=default;
};
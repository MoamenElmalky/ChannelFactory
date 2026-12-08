# Channel Factory

A C++ object-oriented design project demonstrating the **Factory Design Pattern**, **Runtime Polymorphism**, and **RAII Memory Management** using `std::unique_ptr` with a custom deleter.

## Architecture & OOP Concepts

* **Abstract Interface (`NetworkChannel`)**: Defines a pure virtual contract (`send()` and `get_protocol()`) along with a `virtual` destructor to guarantee safe polymorphic cleanup.
* **Concrete Implementations (`TcpChannel`, `TlsChannel`)**: Inherit from `NetworkChannel` and `override` protocol behavior—handling raw socket transmission for TCP and encrypted endpoint transmission for TLS.
* **Factory Pattern (`ChannelFactory`)**: Encapsulates object creation inside a static `create_channel(type, endpoint)` method, decoupling client code (`main.cpp`) from concrete channel instantiation.
* **Custom RAII Cleanup (`ChannelDeleter`)**: A custom deleter functor paired with `std::unique_ptr<NetworkChannel, ChannelDeleter>` that executes an OS audit log hook before automatically freeing heap-allocated channels when they go out of scope.

## Project Structure

```text
├── NetworkChannel.h     # Abstract base class (interface)
├── Channels.h           # TcpChannel & TlsChannel class declarations
├── Channels.cpp         # TcpChannel & TlsChannel method definitions
├── ChannelFactory.h     # ChannelFactory & ChannelDeleter declarations
├── ChannelFactory.cpp   # Factory creation logic & custom deleter implementation
└── main.cpp             # Entry point demonstrating TCP/TLS creation & RAII cleanup
```

## Build & Run

Compile all `.cpp` translation units using `g++` (C++17 or newer):

```bash
g++ -std=c++17 -Wall -Wextra main.cpp ChannelFactory.cpp Channels.cpp -o channel_factory
./channel_factory
```

## Sample Output

```text
TCP Socket: 8000
IP address: 192.168.1.1Sent: GET /index.html HTTP/1.1
[ TLS [https://api.secure.com](https://api.secure.com) ] Encrypted & Sent: POST /login payload
[Audit Log] Running custom OS cleanup before freeing memory...[Audit Log] Running custom OS cleanup before freeing memory...
```

## Author

**Moamen Elmalky**

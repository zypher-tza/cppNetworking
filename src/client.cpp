#include<boost/asio.hpp>
#include<iostream>

using boost::asio::ip::tcp;

int main(){
    boost::asio::io_context io;
    tcp::socket socket(io);
    socket.connect(tcp::endpoint(boost::asio::ip::address::from_string("127.0.0.1"),8080));

    char buffer[1024];
    size_t len = socket.read_some(boost::asio::buffer(buffer));
    std::cout << "Received form server: Hello Server" << std::string(buffer, len) << std::endl;
    
    return 0;
}
#include<boost/asio.hpp>
#include<iostream>

using boost::asio::ip::tcp;

int main(){
    boost::asio::io_context io;
    tcp::acceptor acceptor(io, tcp::endpoint(tcp::v4(), 8080));
    std::cout << "Server is running on port 8080..." << std::endl;

    tcp::socket socket(io);
    acceptor.accept(socket);

    std::string msg = "Hello, Client!\n";
    boost::asio::write(socket, boost::asio::buffer(msg)); 
    std::cout << "Message sent to client." << std::endl;
    
    return 0;
}
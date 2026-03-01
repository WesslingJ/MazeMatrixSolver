#include <iostream>
#include <zmq.hpp>

int main(){
    zmq::context_t context;
    auto[major, minor, patch] = zmq::version();

    std::cout << major << "." << minor << "." << patch << std::endl;
}
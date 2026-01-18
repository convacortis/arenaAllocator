#include <iostream>
#include <stdint.h>
#include "application.h"


arenaAll::arenaAll()
{
    m_buffer = new uint8_t[pool_size];
    m_offset = 0;
    std::cout << "it worked" << std::endl;
}
arenaAll::~arenaAll()
{
    delete[] m_buffer;
    std::cout << "its done :3" << std::endl;
}


void arenaAll::run()
{

}

void arenaAll::allocate()
{

}


int main()
{
    
    arenaAll* app = new arenaAll();    
    app->run();
    delete app;
    return 0;
    
}
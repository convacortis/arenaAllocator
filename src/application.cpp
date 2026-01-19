#include <iostream>
#include <stdint.h>
#include <memory>
#include "application.h"

// allocation tracker
struct allocationMetrics
{
    uint32_t totalAllocated = 0;
    uint32_t totalFreed = 0;
    uint32_t currentUsage() { return totalAllocated - totalFreed; }
};

static allocationMetrics s_allocationMetrics;

void* operator new(size_t size)
{
    s_allocationMetrics.totalAllocated += size;
    
    std::cout << "allocating " << size <<  " bytes." << std::endl;
    return malloc(size);
}

void operator delete(void* memory, size_t size)
{
    s_allocationMetrics.totalFreed += size;
    
    std::cout << "freeing " << size <<  " bytes." << std::endl;
    free(memory);
}

void operator delete[](void* memory, size_t size) 
{
    s_allocationMetrics.totalFreed += size;
    
    std::cout << "freeing array of " << size << " bytes." << std::endl;
    free(memory);
}

static void printMemoryUsage()
{
    std::cout << "memory usage: " << s_allocationMetrics.currentUsage() << " bytes" << std::endl;
}

// constructor and destructor of arena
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


// functionality of arena
void arenaAll::run()
{

}

void arenaAll::allocate()
{

}

void arenaAll::clear()
{
    
}


// simple main function
int main()
{

    printMemoryUsage();
    arenaAll* app = new arenaAll();    
    app->run();
    printMemoryUsage();
    delete app;
    printMemoryUsage();
    return 0;
    
}
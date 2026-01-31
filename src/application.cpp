#include <iostream>
#include <stdint.h>
#include <memory>
#include "logging.h"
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
    
    LOG_MEMORY("Allocating: %d bytes", size);
    return malloc(size);
}

// these currently dont work

void operator delete(void* memory, size_t size)
{
    s_allocationMetrics.totalFreed += size;
    
    LOG_MEMORY("Freeing: %d bytes", size);
    free(memory);
}

void operator delete[](void* memory, size_t size) 
{
    s_allocationMetrics.totalFreed += size;
    
    LOG_MEMORY("Freeing array of: %d bytes", size);

    free(memory);
}



static void printMemoryUsage()
{
    LOG_MEMORY("Memory usage: %d bytes", s_allocationMetrics);
}





// constructor and destructor of arena
arenaAll::arenaAll()
{
    m_buffer = new char[pool_size];
    m_offset = 0;
    LOG_INFO("it worked");
}
arenaAll::~arenaAll()
{
    ::operator delete(m_buffer);
    m_buffer = nullptr;

    if(!m_buffer) { LOG_MEMORY("successfully deleted"); }
    else { LOG_ERROR("memory deletion not successfull");}   
    
    LOG_INFO("its done :3");
}


// functionality of arena
void arenaAll::allocate(std::size_t size, std::size_t alignment)
{
    char* current_ptr = m_buffer + m_offset;




}

void arenaAll::clear()
{
    
}


// simple main function
int main()
{

    printMemoryUsage();
    arenaAll* app = new arenaAll();
    printMemoryUsage();
    delete app;
    printMemoryUsage();
    return 0;
    
}
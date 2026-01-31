class arenaAll
{
       
public:

    arenaAll();
    ~arenaAll();
    void allocate(std::size_t size, std::size_t alignment);
    void clear();
    
    
private:
    
    static constexpr size_t pool_size = 65536;
    char* m_buffer;
    std::size_t m_capacity = pool_size;
    std::size_t m_offset = 0;

};
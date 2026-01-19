class arenaAll
{
       
public:

    arenaAll();
    ~arenaAll();
    static constexpr size_t pool_size = 65536;
    void run();
    void allocate();
    void clear();
    

private:

    uint8_t* m_buffer;
    size_t m_offset;

};
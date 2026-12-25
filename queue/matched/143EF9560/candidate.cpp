// The compiler's scalar deleting destructor of a class of 0x888 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143EF9560
{
    char aData[0x880];

    Object_143EF9560();
    virtual ~Object_143EF9560();   // 0x0000000143EF91F0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143EF9560::Object_143EF9560() {}

// 0x0000000143EF9560 thunk vdtor:Object_143EF9560

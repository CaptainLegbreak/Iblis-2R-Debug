// The compiler's scalar deleting destructor of a class of 0x6D00 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143FDC7F0
{
    char aData[0x6CF8];

    Object_143FDC7F0();
    virtual ~Object_143FDC7F0();   // 0x0000000143FD4800
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143FDC7F0::Object_143FDC7F0() {}

// 0x0000000143FDC7F0 thunk vdtor:Object_143FDC7F0

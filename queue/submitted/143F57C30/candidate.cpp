// The compiler's scalar deleting destructor of a class of 0x200 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F57C30
{
    char aData[0x1F8];

    Object_143F57C30();
    virtual ~Object_143F57C30();   // 0x0000000143F57AC0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F57C30::Object_143F57C30() {}

// 0x0000000143F57C30 thunk vdtor:Object_143F57C30

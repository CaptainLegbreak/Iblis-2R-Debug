// The compiler's scalar deleting destructor of a class of 0x878 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F14EF0
{
    char aData[0x870];

    Object_143F14EF0();
    virtual ~Object_143F14EF0();   // 0x0000000143F14D60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F14EF0::Object_143F14EF0() {}

// 0x0000000143F14EF0 thunk vdtor:Object_143F14EF0

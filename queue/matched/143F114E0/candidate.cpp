// The compiler's scalar deleting destructor of a class of 0x1CF78 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F114E0
{
    char aData[0x1CF70];

    Object_143F114E0();
    virtual ~Object_143F114E0();   // 0x0000000143F0D9C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F114E0::Object_143F114E0() {}

// 0x0000000143F114E0 thunk vdtor:Object_143F114E0

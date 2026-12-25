// The compiler's scalar deleting destructor of a class of 0xBA0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F58D30
{
    char aData[0xB98];

    Object_143F58D30();
    virtual ~Object_143F58D30();   // 0x0000000143F58CA0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F58D30::Object_143F58D30() {}

// 0x0000000143F58D30 thunk vdtor:Object_143F58D30

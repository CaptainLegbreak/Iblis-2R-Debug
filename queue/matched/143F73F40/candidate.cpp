// The compiler's scalar deleting destructor of a class of 0xF0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F73F40
{
    char aData[0xE8];

    Object_143F73F40();
    virtual ~Object_143F73F40();   // 0x0000000143F73CC0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F73F40::Object_143F73F40() {}

// 0x0000000143F73F40 thunk vdtor:Object_143F73F40

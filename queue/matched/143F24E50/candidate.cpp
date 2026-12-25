// The compiler's scalar deleting destructor of a class of 0x338 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F24E50
{
    char aData[0x330];

    Object_143F24E50();
    virtual ~Object_143F24E50();   // 0x0000000143F248F0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F24E50::Object_143F24E50() {}

// 0x0000000143F24E50 thunk vdtor:Object_143F24E50

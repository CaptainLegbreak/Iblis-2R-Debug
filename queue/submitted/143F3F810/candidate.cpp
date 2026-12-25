// The compiler's scalar deleting destructor of a class of 0x2C0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F3F810
{
    char aData[0x2B8];

    Object_143F3F810();
    virtual ~Object_143F3F810();   // 0x0000000143F3F680
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F3F810::Object_143F3F810() {}

// 0x0000000143F3F810 thunk vdtor:Object_143F3F810

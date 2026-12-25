// The compiler's scalar deleting destructor of a class of 0x15E8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F767B0
{
    char aData[0x15E0];

    Object_143F767B0();
    virtual ~Object_143F767B0();   // 0x0000000143F76580
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F767B0::Object_143F767B0() {}

// 0x0000000143F767B0 thunk vdtor:Object_143F767B0

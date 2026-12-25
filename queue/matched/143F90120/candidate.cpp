// The compiler's scalar deleting destructor of a class of 0x310 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F90120
{
    char aData[0x308];

    Object_143F90120();
    virtual ~Object_143F90120();   // 0x0000000143F90090
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F90120::Object_143F90120() {}

// 0x0000000143F90120 thunk vdtor:Object_143F90120

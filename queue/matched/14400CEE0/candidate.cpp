// The compiler's scalar deleting destructor of a class of 0x2870 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14400CEE0
{
    char aData[0x2868];

    Object_14400CEE0();
    virtual ~Object_14400CEE0();   // 0x0000000143FFFE00
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14400CEE0::Object_14400CEE0() {}

// 0x000000014400CEE0 thunk vdtor:Object_14400CEE0

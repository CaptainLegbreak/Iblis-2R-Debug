// The compiler's scalar deleting destructor of a class of 0x308 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415A1D30
{
    char aData[0x300];

    Object_1415A1D30();
    virtual ~Object_1415A1D30();   // 0x00000001415A09D0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415A1D30::Object_1415A1D30() {}

// 0x00000001415A1D30 thunk vdtor:Object_1415A1D30

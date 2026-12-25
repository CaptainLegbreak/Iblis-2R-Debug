// The compiler's scalar deleting destructor of a class of 0x300 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415A1E40
{
    char aData[0x2F8];

    Object_1415A1E40();
    virtual ~Object_1415A1E40();   // 0x00000001415A0AD0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415A1E40::Object_1415A1E40() {}

// 0x00000001415A1E40 thunk vdtor:Object_1415A1E40

// The compiler's scalar deleting destructor of a class of 0x140 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1407445C0
{
    char aData[0x138];

    Object_1407445C0();
    virtual ~Object_1407445C0();   // 0x0000000140743F90
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1407445C0::Object_1407445C0() {}

// 0x00000001407445C0 thunk vdtor:Object_1407445C0

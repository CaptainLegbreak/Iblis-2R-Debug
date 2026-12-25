// The compiler's scalar deleting destructor of a class of 0x498 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1406B7B30
{
    char aData[0x490];

    Object_1406B7B30();
    virtual ~Object_1406B7B30();   // 0x00000001406B38C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1406B7B30::Object_1406B7B30() {}

// 0x00000001406B7B30 thunk vdtor:Object_1406B7B30

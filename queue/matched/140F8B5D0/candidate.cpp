// The compiler's scalar deleting destructor of a class of 0x24B8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140F8B5D0
{
    char aData[0x24B0];

    Object_140F8B5D0();
    virtual ~Object_140F8B5D0();   // 0x0000000140F8AC50
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140F8B5D0::Object_140F8B5D0() {}

// 0x0000000140F8B5D0 thunk vdtor:Object_140F8B5D0

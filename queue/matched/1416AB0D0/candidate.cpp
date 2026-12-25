// The compiler's scalar deleting destructor of a class of 0xE0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416AB0D0
{
    char aData[0xD8];

    Object_1416AB0D0();
    virtual ~Object_1416AB0D0();   // 0x00000001416AB040
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416AB0D0::Object_1416AB0D0() {}

// 0x00000001416AB0D0 thunk vdtor:Object_1416AB0D0

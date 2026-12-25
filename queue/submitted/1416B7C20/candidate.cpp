// The compiler's scalar deleting destructor of a class of 0x6A8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416B7C20
{
    char aData[0x6A0];

    Object_1416B7C20();
    virtual ~Object_1416B7C20();   // 0x00000001416B7B60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416B7C20::Object_1416B7C20() {}

// 0x00000001416B7C20 thunk vdtor:Object_1416B7C20

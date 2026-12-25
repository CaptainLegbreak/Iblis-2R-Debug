// The compiler's scalar deleting destructor of a class of 0x37C8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416B6AB0
{
    char aData[0x37C0];

    Object_1416B6AB0();
    virtual ~Object_1416B6AB0();   // 0x00000001416B3D60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416B6AB0::Object_1416B6AB0() {}

// 0x00000001416B6AB0 thunk vdtor:Object_1416B6AB0

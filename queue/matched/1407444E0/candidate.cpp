// The compiler's scalar deleting destructor of a class of 0x108 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1407444E0
{
    char aData[0x100];

    Object_1407444E0();
    virtual ~Object_1407444E0();   // 0x0000000140743E70
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1407444E0::Object_1407444E0() {}

// 0x00000001407444E0 thunk vdtor:Object_1407444E0

// The compiler's scalar deleting destructor of a class of 0x1D8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434C6AD0
{
    char aData[0x1D0];

    Object_1434C6AD0();
    virtual ~Object_1434C6AD0();   // 0x00000001434C3C80
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434C6AD0::Object_1434C6AD0() {}

// 0x00000001434C6AD0 thunk vdtor:Object_1434C6AD0

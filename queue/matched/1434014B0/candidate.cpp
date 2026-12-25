// The compiler's scalar deleting destructor of a class of 0x58 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434014B0
{
    char aData[0x50];

    Object_1434014B0();
    virtual ~Object_1434014B0();   // 0x00000001433FFF00
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434014B0::Object_1434014B0() {}

// 0x00000001434014B0 thunk vdtor:Object_1434014B0

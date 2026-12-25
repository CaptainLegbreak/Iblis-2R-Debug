// The compiler's scalar deleting destructor of a class of 0x228 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434C6C90
{
    char aData[0x220];

    Object_1434C6C90();
    virtual ~Object_1434C6C90();   // 0x00000001434C0980
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434C6C90::Object_1434C6C90() {}

// 0x00000001434C6C90 thunk vdtor:Object_1434C6C90

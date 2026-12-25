// The compiler's scalar deleting destructor of a class of 0x818 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434BADA0
{
    char aData[0x810];

    Object_1434BADA0();
    virtual ~Object_1434BADA0();   // 0x00000001434B7340
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434BADA0::Object_1434BADA0() {}

// 0x00000001434BADA0 thunk vdtor:Object_1434BADA0

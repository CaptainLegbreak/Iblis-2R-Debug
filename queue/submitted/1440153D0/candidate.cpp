// The compiler's scalar deleting destructor of a class of 0x268 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1440153D0
{
    char aData[0x260];

    Object_1440153D0();
    virtual ~Object_1440153D0();   // 0x0000000144015200
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1440153D0::Object_1440153D0() {}

// 0x00000001440153D0 thunk vdtor:Object_1440153D0

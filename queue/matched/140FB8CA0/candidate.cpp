// The compiler's scalar deleting destructor of a class of 0x26B8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140FB8CA0
{
    char aData[0x26B0];

    Object_140FB8CA0();
    virtual ~Object_140FB8CA0();   // 0x0000000140FB8AD0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140FB8CA0::Object_140FB8CA0() {}

// 0x0000000140FB8CA0 thunk vdtor:Object_140FB8CA0

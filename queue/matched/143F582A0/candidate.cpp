// The compiler's scalar deleting destructor of a class of 0xBD8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F582A0
{
    char aData[0xBD0];

    Object_143F582A0();
    virtual ~Object_143F582A0();   // 0x0000000143F581E0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F582A0::Object_143F582A0() {}

// 0x0000000143F582A0 thunk vdtor:Object_143F582A0

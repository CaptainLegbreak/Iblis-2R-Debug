// The compiler's scalar deleting destructor of a class of 0x9D8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F6DE40
{
    char aData[0x9D0];

    Object_143F6DE40();
    virtual ~Object_143F6DE40();   // 0x0000000143F6B2D0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F6DE40::Object_143F6DE40() {}

// 0x0000000143F6DE40 thunk vdtor:Object_143F6DE40

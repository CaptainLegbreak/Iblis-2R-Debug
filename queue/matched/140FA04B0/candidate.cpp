// The compiler's scalar deleting destructor of a class of 0x208 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140FA04B0
{
    char aData[0x200];

    Object_140FA04B0();
    virtual ~Object_140FA04B0();   // 0x0000000140F9EFA0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140FA04B0::Object_140FA04B0() {}

// 0x0000000140FA04B0 thunk vdtor:Object_140FA04B0

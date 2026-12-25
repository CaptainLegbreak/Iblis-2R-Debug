// The compiler's scalar deleting destructor of a class of 0x1E0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1406A3BF0
{
    char aData[0x1D8];

    Object_1406A3BF0();
    virtual ~Object_1406A3BF0();   // 0x000000014069F960
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1406A3BF0::Object_1406A3BF0() {}

// 0x00000001406A3BF0 thunk vdtor:Object_1406A3BF0

// The compiler's scalar deleting destructor of a class of 0x2A8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416957D0
{
    char aData[0x2A0];

    Object_1416957D0();
    virtual ~Object_1416957D0();   // 0x0000000141695740
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416957D0::Object_1416957D0() {}

// 0x00000001416957D0 thunk vdtor:Object_1416957D0

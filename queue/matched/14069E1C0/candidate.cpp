// The compiler's scalar deleting destructor of a class of 0x1E8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14069E1C0
{
    char aData[0x1E0];

    Object_14069E1C0();
    virtual ~Object_14069E1C0();   // 0x0000000140699B60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14069E1C0::Object_14069E1C0() {}

// 0x000000014069E1C0 thunk vdtor:Object_14069E1C0

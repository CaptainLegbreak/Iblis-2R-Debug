// The compiler's scalar deleting destructor of a class of 0x5E0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14342B9E0
{
    char aData[0x5D8];

    Object_14342B9E0();
    virtual ~Object_14342B9E0();   // 0x000000014342B2F0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14342B9E0::Object_14342B9E0() {}

// 0x000000014342B9E0 thunk vdtor:Object_14342B9E0

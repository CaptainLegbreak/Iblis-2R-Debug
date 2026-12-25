// The compiler's scalar deleting destructor of a class of 0x2B0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14074BF40
{
    char aData[0x2A8];

    Object_14074BF40();
    virtual ~Object_14074BF40();   // 0x0000000140745570
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14074BF40::Object_14074BF40() {}

// 0x000000014074BF40 thunk vdtor:Object_14074BF40

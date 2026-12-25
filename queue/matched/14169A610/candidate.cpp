// The compiler's scalar deleting destructor of a class of 0x3D8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14169A610
{
    char aData[0x3D0];

    Object_14169A610();
    virtual ~Object_14169A610();   // 0x000000014169A540
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14169A610::Object_14169A610() {}

// 0x000000014169A610 thunk vdtor:Object_14169A610

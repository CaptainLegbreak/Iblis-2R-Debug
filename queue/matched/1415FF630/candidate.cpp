// The compiler's scalar deleting destructor of a class of 0x6C8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415FF630
{
    char aData[0x6C0];

    Object_1415FF630();
    virtual ~Object_1415FF630();   // 0x00000001415FF3D0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415FF630::Object_1415FF630() {}

// 0x00000001415FF630 thunk vdtor:Object_1415FF630

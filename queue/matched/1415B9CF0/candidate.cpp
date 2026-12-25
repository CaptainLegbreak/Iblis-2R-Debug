// The compiler's scalar deleting destructor of a class of 0xB0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415B9CF0
{
    char aData[0xA8];

    Object_1415B9CF0();
    virtual ~Object_1415B9CF0();   // 0x00000001415B9C50
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415B9CF0::Object_1415B9CF0() {}

// 0x00000001415B9CF0 thunk vdtor:Object_1415B9CF0

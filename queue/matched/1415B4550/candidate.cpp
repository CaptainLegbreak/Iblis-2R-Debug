// The compiler's scalar deleting destructor of a class of 0x88 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415B4550
{
    char aData[0x80];

    Object_1415B4550();
    virtual ~Object_1415B4550();   // 0x00000001415B0190
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415B4550::Object_1415B4550() {}

// 0x00000001415B4550 thunk vdtor:Object_1415B4550

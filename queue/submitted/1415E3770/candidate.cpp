// The compiler's scalar deleting destructor of a class of 0x680 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415E3770
{
    char aData[0x678];

    Object_1415E3770();
    virtual ~Object_1415E3770();   // 0x00000001415E2EF0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415E3770::Object_1415E3770() {}

// 0x00000001415E3770 thunk vdtor:Object_1415E3770

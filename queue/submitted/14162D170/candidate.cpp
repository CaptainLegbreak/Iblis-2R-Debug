// The compiler's scalar deleting destructor of a class of 0xE8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14162D170
{
    char aData[0xE0];

    Object_14162D170();
    virtual ~Object_14162D170();   // 0x000000014161FEC0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14162D170::Object_14162D170() {}

// 0x000000014162D170 thunk vdtor:Object_14162D170

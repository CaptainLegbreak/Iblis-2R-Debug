// The compiler's scalar deleting destructor of a class of 0x698 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_141618300
{
    char aData[0x690];

    Object_141618300();
    virtual ~Object_141618300();   // 0x00000001416181D0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_141618300::Object_141618300() {}

// 0x0000000141618300 thunk vdtor:Object_141618300

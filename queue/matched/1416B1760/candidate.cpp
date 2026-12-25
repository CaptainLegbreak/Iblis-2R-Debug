// The compiler's scalar deleting destructor of a class of 0xD8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416B1760
{
    char aData[0xD0];

    Object_1416B1760();
    virtual ~Object_1416B1760();   // 0x00000001416B1390
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416B1760::Object_1416B1760() {}

// 0x00000001416B1760 thunk vdtor:Object_1416B1760

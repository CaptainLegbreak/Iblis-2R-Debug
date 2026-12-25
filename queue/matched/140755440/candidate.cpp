// The compiler's scalar deleting destructor of a class of 0x2D0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140755440
{
    char aData[0x2C8];

    Object_140755440();
    virtual ~Object_140755440();   // 0x00000001407550D0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140755440::Object_140755440() {}

// 0x0000000140755440 thunk vdtor:Object_140755440

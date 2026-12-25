// The compiler's scalar deleting destructor of a class of 0x1C8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_144028430
{
    char aData[0x1C0];

    Object_144028430();
    virtual ~Object_144028430();   // 0x0000000144028340
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_144028430::Object_144028430() {}

// 0x0000000144028430 thunk vdtor:Object_144028430

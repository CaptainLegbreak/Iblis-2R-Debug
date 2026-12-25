// The compiler's scalar deleting destructor of a class of 0xEA0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140FA5810
{
    char aData[0xE98];

    Object_140FA5810();
    virtual ~Object_140FA5810();   // 0x0000000140FA2320
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140FA5810::Object_140FA5810() {}

// 0x0000000140FA5810 thunk vdtor:Object_140FA5810

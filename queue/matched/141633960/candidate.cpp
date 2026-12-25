// The compiler's scalar deleting destructor of a class of 0x508 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_141633960
{
    char aData[0x500];

    Object_141633960();
    virtual ~Object_141633960();   // 0x0000000141633780
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_141633960::Object_141633960() {}

// 0x0000000141633960 thunk vdtor:Object_141633960

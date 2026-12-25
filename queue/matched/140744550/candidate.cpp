// The compiler's scalar deleting destructor of a class of 0xB88 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140744550
{
    char aData[0xB80];

    Object_140744550();
    virtual ~Object_140744550();   // 0x0000000140743EA0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140744550::Object_140744550() {}

// 0x0000000140744550 thunk vdtor:Object_140744550

// The compiler's scalar deleting destructor of a class of 0xDA0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140744630
{
    char aData[0xD98];

    Object_140744630();
    virtual ~Object_140744630();   // 0x0000000140743FF0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140744630::Object_140744630() {}

// 0x0000000140744630 thunk vdtor:Object_140744630

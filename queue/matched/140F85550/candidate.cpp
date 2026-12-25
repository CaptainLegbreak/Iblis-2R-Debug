// The compiler's scalar deleting destructor of a class of 0x2E8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140F85550
{
    char aData[0x2E0];

    Object_140F85550();
    virtual ~Object_140F85550();   // 0x0000000140F823A0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140F85550::Object_140F85550() {}

// 0x0000000140F85550 thunk vdtor:Object_140F85550

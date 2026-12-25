// The compiler's scalar deleting destructor of a class of 0x30 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140887D00
{
    char aData[0x28];

    Object_140887D00();
    virtual ~Object_140887D00();   // 0x0000000140886CF0
    void operator delete(void* pMemory) noexcept;   // 0x00000001408872B0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140887D00::Object_140887D00() {}

// 0x0000000140887D00 thunk vdtor:Object_140887D00

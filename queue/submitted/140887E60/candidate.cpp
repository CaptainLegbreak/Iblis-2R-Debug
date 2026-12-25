// The compiler's scalar deleting destructor of a class of 0x10 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140887E60
{
    char aData[0x8];

    Object_140887E60();
    virtual ~Object_140887E60();   // 0x0000000140887010
    void operator delete(void* pMemory) noexcept;   // 0x00000001408872B0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140887E60::Object_140887E60() {}

// 0x0000000140887E60 thunk vdtor:Object_140887E60

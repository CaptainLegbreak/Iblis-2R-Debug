// The compiler's scalar deleting destructor of a class of 0x160 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143474960
{
    char aData[0x158];

    Object_143474960();
    virtual ~Object_143474960();   // 0x0000000143472050
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143474960::Object_143474960() {}

// 0x0000000143474960 thunk vdtor:Object_143474960

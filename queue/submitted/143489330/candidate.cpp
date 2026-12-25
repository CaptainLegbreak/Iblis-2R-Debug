// The compiler's scalar deleting destructor of a class of 0x320 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143489330
{
    char aData[0x318];

    Object_143489330();
    virtual ~Object_143489330();   // 0x0000000143486EA0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143489330::Object_143489330() {}

// 0x0000000143489330 thunk vdtor:Object_143489330

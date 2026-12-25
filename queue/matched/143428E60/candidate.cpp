// The compiler's scalar deleting destructor of a class of 0x28 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143428E60
{
    char aData[0x20];

    Object_143428E60();
    virtual ~Object_143428E60();   // 0x0000000143427350
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143428E60::Object_143428E60() {}

// 0x0000000143428E60 thunk vdtor:Object_143428E60

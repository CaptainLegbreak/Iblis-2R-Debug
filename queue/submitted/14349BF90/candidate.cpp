// The compiler's scalar deleting destructor of a class of 0xC0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14349BF90
{
    char aData[0xB8];

    Object_14349BF90();
    virtual ~Object_14349BF90();   // 0x000000014349B600
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14349BF90::Object_14349BF90() {}

// 0x000000014349BF90 thunk vdtor:Object_14349BF90

// The compiler's scalar deleting destructor of a class of 0x60 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14349A830
{
    char aData[0x58];

    Object_14349A830();
    virtual ~Object_14349A830();   // 0x000000014349A3E0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14349A830::Object_14349A830() {}

// 0x000000014349A830 thunk vdtor:Object_14349A830

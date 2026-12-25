// The compiler's scalar deleting destructor of a class of 0xA0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14349D5F0
{
    char aData[0x98];

    Object_14349D5F0();
    virtual ~Object_14349D5F0();   // 0x00000001434B62F0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14349D5F0::Object_14349D5F0() {}

// 0x000000014349D5F0 thunk vdtor:Object_14349D5F0

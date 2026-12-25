// The compiler's scalar deleting destructor of a class of 0x98 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14349D660
{
    char aData[0x90];

    Object_14349D660();
    virtual ~Object_14349D660();   // 0x000000014349C830
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14349D660::Object_14349D660() {}

// 0x000000014349D660 thunk vdtor:Object_14349D660

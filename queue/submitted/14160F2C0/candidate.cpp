// The compiler's scalar deleting destructor of a class of 0x14C8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14160F2C0
{
    char aData[0x14C0];

    Object_14160F2C0();
    virtual ~Object_14160F2C0();   // 0x0000000141602620
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14160F2C0::Object_14160F2C0() {}

// 0x000000014160F2C0 thunk vdtor:Object_14160F2C0

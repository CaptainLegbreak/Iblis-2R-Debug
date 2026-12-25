// The compiler's scalar deleting destructor of a class of 0x640 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1408C64B0
{
    char aData[0x638];

    Object_1408C64B0();
    virtual ~Object_1408C64B0();   // 0x00000001408C6360
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1408C64B0::Object_1408C64B0() {}

// 0x00000001408C64B0 thunk vdtor:Object_1408C64B0

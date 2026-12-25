// The compiler's scalar deleting destructor of a class of 0x40 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1451EFEC0
{
    char aData[0x38];

    Object_1451EFEC0();
    virtual ~Object_1451EFEC0();   // 0x00000001451ECEC0
    void operator delete(void* pMemory) noexcept;   // 0x00000001408872B0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1451EFEC0::Object_1451EFEC0() {}

// 0x00000001451EFEC0 thunk vdtor:Object_1451EFEC0

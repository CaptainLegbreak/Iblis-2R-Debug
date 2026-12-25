// The compiler's scalar deleting destructor of a class of 0x870 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416A16C0
{
    char aData[0x868];

    Object_1416A16C0();
    virtual ~Object_1416A16C0();   // 0x00000001416A1630
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416A16C0::Object_1416A16C0() {}

// 0x00000001416A16C0 thunk vdtor:Object_1416A16C0

// The compiler's scalar deleting destructor of a class of 0xA8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416A2450
{
    char aData[0xA0];

    Object_1416A2450();
    virtual ~Object_1416A2450();   // 0x00000001416A22B0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416A2450::Object_1416A2450() {}

// 0x00000001416A2450 thunk vdtor:Object_1416A2450

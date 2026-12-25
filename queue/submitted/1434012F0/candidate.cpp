// The compiler's scalar deleting destructor of a class of 0x18 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434012F0
{
    char aData[0x10];

    Object_1434012F0();
    virtual ~Object_1434012F0();   // 0x00000001433FFEA0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434012F0::Object_1434012F0() {}

// 0x00000001434012F0 thunk vdtor:Object_1434012F0

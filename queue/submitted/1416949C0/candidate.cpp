// The compiler's scalar deleting destructor of a class of 0x210 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416949C0
{
    char aData[0x208];

    Object_1416949C0();
    virtual ~Object_1416949C0();   // 0x00000001416948A0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416949C0::Object_1416949C0() {}

// 0x00000001416949C0 thunk vdtor:Object_1416949C0

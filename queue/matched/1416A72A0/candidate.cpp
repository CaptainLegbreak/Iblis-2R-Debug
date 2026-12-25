// The compiler's scalar deleting destructor of a class of 0x668 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416A72A0
{
    char aData[0x660];

    Object_1416A72A0();
    virtual ~Object_1416A72A0();   // 0x00000001416A3C40
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416A72A0::Object_1416A72A0() {}

// 0x00000001416A72A0 thunk vdtor:Object_1416A72A0

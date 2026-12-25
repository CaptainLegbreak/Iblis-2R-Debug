// The compiler's scalar deleting destructor of a class of 0x78 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434535E0
{
    char aData[0x70];

    Object_1434535E0();
    virtual ~Object_1434535E0();   // 0x0000000143452310
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434535E0::Object_1434535E0() {}

// 0x00000001434535E0 thunk vdtor:Object_1434535E0

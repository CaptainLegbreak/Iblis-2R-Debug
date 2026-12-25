// The compiler's scalar deleting destructor of a class of 0x168 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1406997F0
{
    char aData[0x160];

    Object_1406997F0();
    virtual ~Object_1406997F0();   // 0x00000001406996C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1406997F0::Object_1406997F0() {}

// 0x00000001406997F0 thunk vdtor:Object_1406997F0

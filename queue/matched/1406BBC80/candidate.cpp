// The compiler's scalar deleting destructor of a class of 0x170 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1406BBC80
{
    char aData[0x168];

    Object_1406BBC80();
    virtual ~Object_1406BBC80();   // 0x00000001406BBBF0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1406BBC80::Object_1406BBC80() {}

// 0x00000001406BBC80 thunk vdtor:Object_1406BBC80

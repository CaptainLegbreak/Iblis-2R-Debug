// The compiler's scalar deleting destructor of a class of 0x70 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1434A8110
{
    char aData[0x68];

    Object_1434A8110();
    virtual ~Object_1434A8110();   // 0x00000001434A60D0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1434A8110::Object_1434A8110() {}

// 0x00000001434A8110 thunk vdtor:Object_1434A8110

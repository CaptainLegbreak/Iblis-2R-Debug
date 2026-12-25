// The compiler's scalar deleting destructor of a class of 0x2C8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416AA060
{
    char aData[0x2C0];

    Object_1416AA060();
    virtual ~Object_1416AA060();   // 0x00000001416A9F60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416AA060::Object_1416AA060() {}

// 0x00000001416AA060 thunk vdtor:Object_1416AA060

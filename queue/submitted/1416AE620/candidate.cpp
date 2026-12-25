// The compiler's scalar deleting destructor of a class of 0xCD0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416AE620
{
    char aData[0xCC8];

    Object_1416AE620();
    virtual ~Object_1416AE620();   // 0x00000001416AE500
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416AE620::Object_1416AE620() {}

// 0x00000001416AE620 thunk vdtor:Object_1416AE620

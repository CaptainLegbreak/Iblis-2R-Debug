// The compiler's scalar deleting destructor of a class of 0xC10 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415FCEF0
{
    char aData[0xC08];

    Object_1415FCEF0();
    virtual ~Object_1415FCEF0();   // 0x00000001415FCE30
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415FCEF0::Object_1415FCEF0() {}

// 0x00000001415FCEF0 thunk vdtor:Object_1415FCEF0

// The compiler's scalar deleting destructor of a class of 0x1B0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415CF210
{
    char aData[0x1A8];

    Object_1415CF210();
    virtual ~Object_1415CF210();   // 0x00000001415CEFB0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415CF210::Object_1415CF210() {}

// 0x00000001415CF210 thunk vdtor:Object_1415CF210

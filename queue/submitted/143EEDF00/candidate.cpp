// The compiler's scalar deleting destructor of a class of 0x2E0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143EEDF00
{
    char aData[0x2D8];

    Object_143EEDF00();
    virtual ~Object_143EEDF00();   // 0x0000000143EE8690
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143EEDF00::Object_143EEDF00() {}

// 0x0000000143EEDF00 thunk vdtor:Object_143EEDF00

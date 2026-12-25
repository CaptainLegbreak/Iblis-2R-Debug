// The compiler's scalar deleting destructor of a class of 0x180 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F12270
{
    char aData[0x178];

    Object_143F12270();
    virtual ~Object_143F12270();   // 0x0000000143F121D0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F12270::Object_143F12270() {}

// 0x0000000143F12270 thunk vdtor:Object_143F12270

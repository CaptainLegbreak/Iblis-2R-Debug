// The compiler's scalar deleting destructor of a class of 0xCC8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F69410
{
    char aData[0xCC0];

    Object_143F69410();
    virtual ~Object_143F69410();   // 0x0000000143F642C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F69410::Object_143F69410() {}

// 0x0000000143F69410 thunk vdtor:Object_143F69410

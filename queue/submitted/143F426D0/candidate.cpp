// The compiler's scalar deleting destructor of a class of 0x1F8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F426D0
{
    char aData[0x1F0];

    Object_143F426D0();
    virtual ~Object_143F426D0();   // 0x0000000143F42640
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F426D0::Object_143F426D0() {}

// 0x0000000143F426D0 thunk vdtor:Object_143F426D0

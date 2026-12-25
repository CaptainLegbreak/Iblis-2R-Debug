// The compiler's scalar deleting destructor of a class of 0xD70 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143F5C280
{
    char aData[0xD68];

    Object_143F5C280();
    virtual ~Object_143F5C280();   // 0x0000000143F5BFE0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143F5C280::Object_143F5C280() {}

// 0x0000000143F5C280 thunk vdtor:Object_143F5C280

// The compiler's scalar deleting destructor of a class of 0x3E0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143FF6CA0
{
    char aData[0x3D8];

    Object_143FF6CA0();
    virtual ~Object_143FF6CA0();   // 0x0000000143FF6B60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143FF6CA0::Object_143FF6CA0() {}

// 0x0000000143FF6CA0 thunk vdtor:Object_143FF6CA0

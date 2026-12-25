// The compiler's scalar deleting destructor of a class of 0x80 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143453650
{
    char aData[0x78];

    Object_143453650();
    virtual ~Object_143453650();   // 0x0000000143452C20
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143453650::Object_143453650() {}

// 0x0000000143453650 thunk vdtor:Object_143453650

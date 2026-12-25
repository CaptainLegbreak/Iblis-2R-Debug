// The compiler's scalar deleting destructor of a class of 0x450 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143ED05B0
{
    char aData[0x448];

    Object_143ED05B0();
    virtual ~Object_143ED05B0();   // 0x0000000143ED00B0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143ED05B0::Object_143ED05B0() {}

// 0x0000000143ED05B0 thunk vdtor:Object_143ED05B0

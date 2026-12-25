// The compiler's scalar deleting destructor of a class of 0x6B0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140727EA0
{
    char aData[0x6A8];

    Object_140727EA0();
    virtual ~Object_140727EA0();   // 0x0000000140722550
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140727EA0::Object_140727EA0() {}

// 0x0000000140727EA0 thunk vdtor:Object_140727EA0

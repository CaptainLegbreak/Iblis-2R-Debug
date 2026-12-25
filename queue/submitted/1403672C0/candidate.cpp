// The compiler's scalar deleting destructor of a class of 0x1D0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1403672C0
{
    char aData[0x1C8];

    Object_1403672C0();
    virtual ~Object_1403672C0();   // 0x0000000140366F80
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1403672C0::Object_1403672C0() {}

// 0x00000001403672C0 thunk vdtor:Object_1403672C0

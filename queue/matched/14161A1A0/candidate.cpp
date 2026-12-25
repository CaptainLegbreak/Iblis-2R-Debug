// The compiler's scalar deleting destructor of a class of 0x14D0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14161A1A0
{
    char aData[0x14C8];

    Object_14161A1A0();
    virtual ~Object_14161A1A0();   // 0x000000014161A050
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14161A1A0::Object_14161A1A0() {}

// 0x000000014161A1A0 thunk vdtor:Object_14161A1A0

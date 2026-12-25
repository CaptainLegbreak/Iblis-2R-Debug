// The compiler's scalar deleting destructor of a class of 0x3E8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416B39E0
{
    char aData[0x3E0];

    Object_1416B39E0();
    virtual ~Object_1416B39E0();   // 0x00000001416B3910
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416B39E0::Object_1416B39E0() {}

// 0x00000001416B39E0 thunk vdtor:Object_1416B39E0

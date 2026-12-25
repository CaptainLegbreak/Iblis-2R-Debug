// The compiler's scalar deleting destructor of a class of 0x110 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143441FD0
{
    char aData[0x108];

    Object_143441FD0();
    virtual ~Object_143441FD0();   // 0x000000014348A150
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143441FD0::Object_143441FD0() {}

// 0x0000000143441FD0 thunk vdtor:Object_143441FD0

// The compiler's scalar deleting destructor of a class of 0x128 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_141694EB0
{
    char aData[0x120];

    Object_141694EB0();
    virtual ~Object_141694EB0();   // 0x0000000141694E10
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_141694EB0::Object_141694EB0() {}

// 0x0000000141694EB0 thunk vdtor:Object_141694EB0

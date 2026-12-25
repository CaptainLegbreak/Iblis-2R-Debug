// The compiler's scalar deleting destructor of a class of 0x858 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_141614730
{
    char aData[0x850];

    Object_141614730();
    virtual ~Object_141614730();   // 0x0000000141614650
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_141614730::Object_141614730() {}

// 0x0000000141614730 thunk vdtor:Object_141614730

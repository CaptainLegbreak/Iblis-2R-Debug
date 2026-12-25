// The compiler's scalar deleting destructor of a class of 0x1820 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415F1900
{
    char aData[0x1818];

    Object_1415F1900();
    virtual ~Object_1415F1900();   // 0x00000001415F1840
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415F1900::Object_1415F1900() {}

// 0x00000001415F1900 thunk vdtor:Object_1415F1900

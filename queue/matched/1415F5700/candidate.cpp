// The compiler's scalar deleting destructor of a class of 0x7B8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415F5700
{
    char aData[0x7B0];

    Object_1415F5700();
    virtual ~Object_1415F5700();   // 0x00000001415F51A0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415F5700::Object_1415F5700() {}

// 0x00000001415F5700 thunk vdtor:Object_1415F5700

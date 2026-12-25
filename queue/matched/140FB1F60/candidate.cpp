// The compiler's scalar deleting destructor of a class of 0x1718 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140FB1F60
{
    char aData[0x1710];

    Object_140FB1F60();
    virtual ~Object_140FB1F60();   // 0x0000000140FB0FE0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140FB1F60::Object_140FB1F60() {}

// 0x0000000140FB1F60 thunk vdtor:Object_140FB1F60

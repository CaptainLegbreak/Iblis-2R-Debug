// The compiler's scalar deleting destructor of a class of 0x4C8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140FC2D80
{
    char aData[0x4C0];

    Object_140FC2D80();
    virtual ~Object_140FC2D80();   // 0x0000000140FC21C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140FC2D80::Object_140FC2D80() {}

// 0x0000000140FC2D80 thunk vdtor:Object_140FC2D80

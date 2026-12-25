// The compiler's scalar deleting destructor of a class of 0x90 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140488990
{
    char aData[0x88];

    Object_140488990();
    virtual ~Object_140488990();   // 0x00000001404888C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140488990::Object_140488990() {}

// 0x0000000140488990 thunk vdtor:Object_140488990

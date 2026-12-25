// The compiler's scalar deleting destructor of a class of 0x2C20 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14161FA80
{
    char aData[0x2C18];

    Object_14161FA80();
    virtual ~Object_14161FA80();   // 0x000000014161F860
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14161FA80::Object_14161FA80() {}

// 0x000000014161FA80 thunk vdtor:Object_14161FA80

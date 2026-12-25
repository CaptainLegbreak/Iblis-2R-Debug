// The compiler's scalar deleting destructor of a class of 0xD0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1408DBE60
{
    char aData[0xC8];

    Object_1408DBE60();
    virtual ~Object_1408DBE60();   // 0x00000001408DBCB0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1408DBE60::Object_1408DBE60() {}

// 0x00000001408DBE60 thunk vdtor:Object_1408DBE60

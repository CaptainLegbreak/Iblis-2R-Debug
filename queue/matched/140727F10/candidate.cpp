// The compiler's scalar deleting destructor of a class of 0x5D8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140727F10
{
    char aData[0x5D0];

    Object_140727F10();
    virtual ~Object_140727F10();   // 0x0000000140727BC0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140727F10::Object_140727F10() {}

// 0x0000000140727F10 thunk vdtor:Object_140727F10

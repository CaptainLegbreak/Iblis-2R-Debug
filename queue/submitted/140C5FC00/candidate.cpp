// The compiler's scalar deleting destructor of a class of 0x8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_140C5FC00
{
    Object_140C5FC00();
    virtual ~Object_140C5FC00();   // 0x00000001433DE590
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140C5FC00::Object_140C5FC00() {}

// 0x0000000140C5FC00 thunk vdtor:Object_140C5FC00

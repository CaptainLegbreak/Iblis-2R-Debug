// The compiler's scalar deleting destructor of a class of 0x3D0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_144027B00
{
    char aData[0x3C8];

    Object_144027B00();
    virtual ~Object_144027B00();   // 0x0000000144027820
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_144027B00::Object_144027B00() {}

// 0x0000000144027B00 thunk vdtor:Object_144027B00

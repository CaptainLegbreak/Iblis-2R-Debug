// The compiler's scalar deleting destructor of a class of 0x4A0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_144025090
{
    char aData[0x498];

    Object_144025090();
    virtual ~Object_144025090();   // 0x0000000144024790
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_144025090::Object_144025090() {}

// 0x0000000144025090 thunk vdtor:Object_144025090

// The compiler's scalar deleting destructor of a class of 0x728 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_144011940
{
    char aData[0x720];

    Object_144011940();
    virtual ~Object_144011940();   // 0x0000000144011800
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_144011940::Object_144011940() {}

// 0x0000000144011940 thunk vdtor:Object_144011940

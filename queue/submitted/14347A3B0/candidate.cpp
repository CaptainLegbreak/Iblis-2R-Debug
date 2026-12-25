// The compiler's scalar deleting destructor of a class of 0x50 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14347A3B0
{
    char aData[0x48];

    Object_14347A3B0();
    virtual ~Object_14347A3B0();   // 0x000000014347A180
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14347A3B0::Object_14347A3B0() {}

// 0x000000014347A3B0 thunk vdtor:Object_14347A3B0

// The compiler's scalar deleting destructor of a class of 0x198 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14072C100
{
    char aData[0x190];

    Object_14072C100();
    virtual ~Object_14072C100();   // 0x000000014072C010
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14072C100::Object_14072C100() {}

// 0x000000014072C100 thunk vdtor:Object_14072C100

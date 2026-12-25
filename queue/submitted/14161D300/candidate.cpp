// The compiler's scalar deleting destructor of a class of 0xA78 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14161D300
{
    char aData[0xA70];

    Object_14161D300();
    virtual ~Object_14161D300();   // 0x000000014161CFD0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14161D300::Object_14161D300() {}

// 0x000000014161D300 thunk vdtor:Object_14161D300

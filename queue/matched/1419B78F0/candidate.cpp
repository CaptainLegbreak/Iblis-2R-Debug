// The compiler's scalar deleting destructor of a class of 0x20 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1419B78F0
{
    char aData[0x18];

    Object_1419B78F0();
    virtual ~Object_1419B78F0();   // 0x00000001419B4E20
    void operator delete(void* pMemory) noexcept;   // 0x00000001408872B0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1419B78F0::Object_1419B78F0() {}

// 0x00000001419B78F0 thunk vdtor:Object_1419B78F0

// The compiler's scalar deleting destructor of a class of 0x230 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1408CD120
{
    char aData[0x228];

    Object_1408CD120();
    virtual ~Object_1408CD120();   // 0x0000000140744050
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1408CD120::Object_1408CD120() {}

// 0x00000001408CD120 thunk vdtor:Object_1408CD120

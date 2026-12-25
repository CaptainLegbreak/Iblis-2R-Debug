// The compiler's scalar deleting destructor of a class of 0x188 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1408F4920
{
    char aData[0x180];

    Object_1408F4920();
    virtual ~Object_1408F4920();   // 0x00000001408F4610
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1408F4920::Object_1408F4920() {}

// 0x00000001408F4920 thunk vdtor:Object_1408F4920

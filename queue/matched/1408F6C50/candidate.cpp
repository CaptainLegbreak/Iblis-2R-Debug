// The compiler's scalar deleting destructor of a class of 0x190 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1408F6C50
{
    char aData[0x188];

    Object_1408F6C50();
    virtual ~Object_1408F6C50();   // 0x00000001408F6B20
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1408F6C50::Object_1408F6C50() {}

// 0x00000001408F6C50 thunk vdtor:Object_1408F6C50

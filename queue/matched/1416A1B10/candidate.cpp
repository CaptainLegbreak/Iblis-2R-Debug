// The compiler's scalar deleting destructor of a class of 0x580 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416A1B10
{
    char aData[0x578];

    Object_1416A1B10();
    virtual ~Object_1416A1B10();   // 0x00000001416A1A50
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416A1B10::Object_1416A1B10() {}

// 0x00000001416A1B10 thunk vdtor:Object_1416A1B10

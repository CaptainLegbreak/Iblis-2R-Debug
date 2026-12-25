// The compiler's scalar deleting destructor of a class of 0x1A0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416CC070
{
    char aData[0x198];

    Object_1416CC070();
    virtual ~Object_1416CC070();   // 0x00000001416CBC60
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416CC070::Object_1416CC070() {}

// 0x00000001416CC070 thunk vdtor:Object_1416CC070

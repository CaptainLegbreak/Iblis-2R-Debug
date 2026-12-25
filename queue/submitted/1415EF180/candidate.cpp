// The compiler's scalar deleting destructor of a class of 0x17A8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415EF180
{
    char aData[0x17A0];

    Object_1415EF180();
    virtual ~Object_1415EF180();   // 0x00000001415EEC20
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415EF180::Object_1415EF180() {}

// 0x00000001415EF180 thunk vdtor:Object_1415EF180

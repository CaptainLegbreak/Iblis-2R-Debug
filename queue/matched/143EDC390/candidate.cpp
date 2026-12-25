// The compiler's scalar deleting destructor of a class of 0x428 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143EDC390
{
    char aData[0x420];

    Object_143EDC390();
    virtual ~Object_143EDC390();   // 0x0000000143EDC130
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143EDC390::Object_143EDC390() {}

// 0x0000000143EDC390 thunk vdtor:Object_143EDC390

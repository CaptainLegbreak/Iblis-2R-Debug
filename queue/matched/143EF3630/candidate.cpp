// The compiler's scalar deleting destructor of a class of 0x958 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143EF3630
{
    char aData[0x950];

    Object_143EF3630();
    virtual ~Object_143EF3630();   // 0x0000000143EF3200
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143EF3630::Object_143EF3630() {}

// 0x0000000143EF3630 thunk vdtor:Object_143EF3630

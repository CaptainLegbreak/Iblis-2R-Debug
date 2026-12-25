// The compiler's scalar deleting destructor of a class of 0x8C0 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143EF72C0
{
    char aData[0x8B8];

    Object_143EF72C0();
    virtual ~Object_143EF72C0();   // 0x0000000143EF7030
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143EF72C0::Object_143EF72C0() {}

// 0x0000000143EF72C0 thunk vdtor:Object_143EF72C0

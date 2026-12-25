// The compiler's scalar deleting destructor of a class of 0x528 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_143FF5650
{
    char aData[0x520];

    Object_143FF5650();
    virtual ~Object_143FF5650();   // 0x0000000143FF55C0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_143FF5650::Object_143FF5650() {}

// 0x0000000143FF5650 thunk vdtor:Object_143FF5650

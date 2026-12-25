// The compiler's scalar deleting destructor of a class of 0x1408 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14402A240
{
    char aData[0x1400];

    Object_14402A240();
    virtual ~Object_14402A240();   // 0x000000014402A140
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14402A240::Object_14402A240() {}

// 0x000000014402A240 thunk vdtor:Object_14402A240

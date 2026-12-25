// The compiler's scalar deleting destructor of a class of 0x280 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1416022F0
{
    char aData[0x278];

    Object_1416022F0();
    virtual ~Object_1416022F0();   // 0x0000000141602180
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1416022F0::Object_1416022F0() {}

// 0x00000001416022F0 thunk vdtor:Object_1416022F0

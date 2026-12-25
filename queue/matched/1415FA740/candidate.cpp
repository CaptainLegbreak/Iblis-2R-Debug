// The compiler's scalar deleting destructor of a class of 0xA58 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415FA740
{
    char aData[0xA50];

    Object_1415FA740();
    virtual ~Object_1415FA740();   // 0x00000001415FA000
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415FA740::Object_1415FA740() {}

// 0x00000001415FA740 thunk vdtor:Object_1415FA740

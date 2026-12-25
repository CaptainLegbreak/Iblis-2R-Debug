// The compiler's scalar deleting destructor of a class of 0x178 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_1415CC060
{
    char aData[0x170];

    Object_1415CC060();
    virtual ~Object_1415CC060();   // 0x00000001415CBFD0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1415CC060::Object_1415CC060() {}

// 0x00000001415CC060 thunk vdtor:Object_1415CC060

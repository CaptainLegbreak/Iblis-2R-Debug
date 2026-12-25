// The compiler's scalar deleting destructor of a class of 0x138 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14347A420
{
    char aData[0x130];

    Object_14347A420();
    virtual ~Object_14347A420();   // 0x000000014347A200
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14347A420::Object_14347A420() {}

// 0x000000014347A420 thunk vdtor:Object_14347A420

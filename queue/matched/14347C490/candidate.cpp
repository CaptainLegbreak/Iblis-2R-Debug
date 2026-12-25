// The compiler's scalar deleting destructor of a class of 0xB8 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14347C490
{
    char aData[0xB0];

    Object_14347C490();
    virtual ~Object_14347C490();   // 0x000000014347BED0
    void operator delete(void* pMemory) noexcept;   // 0x00000001433D7BF0
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14347C490::Object_14347C490() {}

// 0x000000014347C490 thunk vdtor:Object_14347C490

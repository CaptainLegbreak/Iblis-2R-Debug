// The compiler's scalar deleting destructor of a class of 0x410 bytes that has its own operator delete; the class's name is a placeholder.
struct Object_14169F390
{
    char aData[0x408];

    Object_14169F390();
    virtual ~Object_14169F390();   // 0x000000014169E9E0
    void operator delete(void* pMemory) noexcept;   // 0x0000000140367050
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_14169F390::Object_14169F390() {}

// 0x000000014169F390 thunk vdtor:Object_14169F390

// The deleting destructor of a 0xC0 byte object of level_translation.cpp.
struct Object_141473AC0
{
    char _unk0x000[0xC0];

    ~Object_141473AC0();   // 0x000000014110ACA0
};

void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// makes the compiler emit the deleting destructor (a helper: not compared)
void Delete_141473AC0(Object_141473AC0* pObject)
{
    delete pObject;
}

// 0x0000000141118360 thunk vdtor:Object_141473AC0

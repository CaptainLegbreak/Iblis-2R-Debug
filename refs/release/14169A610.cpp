// Starting point from Iblis-2R, Release 0x140645A70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014169A610_Heap
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
};

struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

struct sub_0000000140645B40_Object;
sub_0000000140645B40_Object* sub_0000000140645B40(void* pMemory, void* pFirst, void* pSecond);

// 0x000000014169A610
sub_0000000140645B40_Object* sub_000000014169A610(void* pUnused, void* pFirst, void* pSecond)
{
    void* pMemory = reinterpret_cast<sub_000000014169A610_Heap*>((char*)&g_0000000141998D18)->Alloc(0x3D8, 4);
    if (pMemory)
        return sub_0000000140645B40(pMemory, pFirst, pSecond);
    return nullptr;
}

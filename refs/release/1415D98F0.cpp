// Starting point from Iblis-2R, Release 0x140606730 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Heap_140606730
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

void* Control_14064A530(void* pMemory, void* pFirst, void* pSecond);   // 0x00000001408CC820

// Allocates a 0x230-byte object from the game heap and constructs it from the two arguments.
// 0x00000001415D98F0
void* sub_00000001415D98F0(void* pFactory, void* pFirst, void* pSecond)
{
    void* pMemory = reinterpret_cast<Heap_140606730*>((char*)&g_0000000141998D18)->Alloc(0x230, 4);
    if (pMemory)
        return Control_14064A530(pMemory, pFirst, pSecond);
    return nullptr;
}

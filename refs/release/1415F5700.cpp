// Starting point from Iblis-2R, Release 0x140607A20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Heap_140607A20
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

struct Widget_140607AF0;
Widget_140607AF0* sub_0000000140607AF0(Widget_140607AF0* self, void* a, void* b);

// Allocates a 0x7b8-byte object from the game heap and constructs it from the two arguments.
// 0x00000001415F5700
void* sub_00000001415F5700(void* pFactory, void* pFirst, void* pSecond)
{
    void* pMemory = reinterpret_cast<Heap_140607A20*>((char*)&g_0000000141998D18)->Alloc(0x7b8, 4);
    if (pMemory)
        return ((void*)sub_0000000140607AF0((Widget_140607AF0*)pMemory, pFirst, pSecond));
    return nullptr;
}

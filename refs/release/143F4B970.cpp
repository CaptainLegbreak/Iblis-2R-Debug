// Starting point from Iblis-2R, Release 0x140C51560 (another build of the same source): right about what the function does, not about Debug's exact form.
class Allocator_140C51560
{
public:
    virtual void Slot0();
    virtual void* Alloc(long long nSize, int nAlign);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

void* sub_0000000143F4AA70(void* pMemory, void* pArg1, void* pArg2);   // 0x0000000143F4AA70

// Allocates a 0x908-byte object (4-byte aligned) and constructs it.
// 0x0000000143F4B970
void* sub_0000000143F4B970(void* pUnused, void* pArg1, void* pArg2)
{
    void* pMemory = reinterpret_cast<Allocator_140C51560*>((char*)&g_0000000141998D18)->Alloc(0x908, 4);
    if (pMemory)
        return sub_0000000143F4AA70(pMemory, pArg1, pArg2);
    return nullptr;
}

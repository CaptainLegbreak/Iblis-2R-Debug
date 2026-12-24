// Starting point from Iblis-2R, Release 0x140C4B840 (another build of the same source): right about what the function does, not about Debug's exact form.
class Allocator_140C4B840
{
public:
    virtual void Slot0();
    virtual void* Alloc(long long nSize, int nAlign);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

void* sub_0000000140C4B430(void* pMemory, void* pArg1, void* pArg2);

// Allocates a 0x958-byte object (4-byte aligned) and constructs it.
// 0x0000000143EF3630
void* sub_0000000143EF3630(void* pUnused, void* pArg1, void* pArg2)
{
    void* pMemory = reinterpret_cast<Allocator_140C4B840*>((char*)&g_0000000141998D18)->Alloc(0x958, 4);
    if (pMemory)
        return sub_0000000140C4B430(pMemory, pArg1, pArg2);
    return nullptr;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_14157A3D0;
struct Object_14157A3D0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_000000014156FA80(void*, void*);   // 0x000000014156FA80
void* sub_000000014157CA50(void*);   // 0x000000014157CA50
void sub_000000014157CFF0(void*);   // 0x000000014157CFF0
void* sub_000000014157D7A0(void*);   // 0x000000014157D7A0
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x000000014157A3D0
void sub_000000014157A3D0(Object_14157A3D0* pArg1)
{
    void* pLocal1 = &pArg1->nA0;
    void** pLocal2 = (void**)sub_000000014157CA50(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014157D7A0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        IAllocator_415AEB00* pLocal5 = bc::AllocatorInstance();
        sub_000000014156FA80(pLocal5, pLocal4);
    }
    sub_000000014157CFF0(&pArg1->nA0);
}

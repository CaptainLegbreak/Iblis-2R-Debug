// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_14321CE60;
struct Object_14321CE60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    FT_MemoryRec_FT* p10;                   // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x200];
    int n230;                               // 0x230
    char _unk0x234[0x4];
    void* p238;                             // 0x238
    char _unk0x240[0x2C];
    int n26C;                               // 0x26C
    void* p270;                             // 0x270
    short n278;                             // 0x278
    short n27A;                             // 0x27A
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_000000014320D3C0(void*);   // 0x000000014320D3C0

// 0x000000014321CE60
int sub_000000014321CE60(Object_14321CE60* pArg1, FT_MemoryRec_FT* pArg2)
{
    do
    {
    } while (0);
    pArg1->p10 = pArg2;
    pArg1->n26C = 32;
    int nLocal1;
    pArg1->p270 = ft_mem_realloc(pArg2, 24, 0, pArg1->n26C, nullptr, &nLocal1);
    if (nLocal1 != 0)
    {
    }
    else
    {
        pArg1->n278 = 0;
        pArg1->n27A = 0;
        pArg1->n20 = 0;
        pArg1->n230 = 0;
        pArg1->p28 = nullptr;
        pArg1->p238 = nullptr;
        pArg1->p00 = nullptr;
        pArg1->p08 = nullptr;
        return 0;
    }
    do
    {
    } while (0);
    sub_000000014320D3C0(pArg1);
    return nLocal1;
}

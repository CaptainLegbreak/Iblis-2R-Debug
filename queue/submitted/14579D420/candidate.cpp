// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14579D420;
struct Object_14579D420_1;
struct Object_14579D420
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14579D420_1
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
    char _unk0xCC[0x10C];
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
};

extern char g_000000014949B0D8[];   // 0x000000014949B0D8
void* sub_00000001414BF5E0(void*, void*);   // 0x00000001414BF5E0
void sub_000000014579E450(void*);   // 0x000000014579E450

// 0x000000014579D420
void* sub_000000014579D420(Object_14579D420* pArg1, Object_14579D420_1* pArg2)
{
    sub_000000014579E450(pArg1);
    pArg1->p00 = g_000000014949B0D8;
    pArg1->n08 = pArg2->nC8;
    void* pLocal1 = &pArg1->n10;
    sub_00000001414BF5E0(pLocal1, pArg2->p1D8);
    void* pLocal2 = &pArg1->n18;
    sub_00000001414BF5E0(pLocal2, pArg2->p1E0);
    return pArg1;
}

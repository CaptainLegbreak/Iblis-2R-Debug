// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144955630;
struct Object_144955630
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
};

void* sub_000000014496DFE0(void*);   // 0x000000014496DFE0
void sub_0000000144980C70(void*, void*, void*);   // 0x0000000144980C70

// 0x0000000144955630
void* sub_0000000144955630(Object_144955630* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n140;
    sub_0000000144980C70(pLocal1, pArg2, sub_000000014496DFE0(pArg3));
    return pArg2;
}

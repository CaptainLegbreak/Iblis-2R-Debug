// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144955680;
struct Object_144955680
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};

void* sub_000000014496E020(void*);   // 0x000000014496E020
void sub_0000000144981030(void*, void*, void*);   // 0x0000000144981030

// 0x0000000144955680
void* sub_0000000144955680(Object_144955680* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n190;
    sub_0000000144981030(pLocal1, pArg2, sub_000000014496E020(pArg3));
    return pArg2;
}
